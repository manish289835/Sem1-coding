import json
import os
import re
import smtplib
from email.message import EmailMessage
from http.server import BaseHTTPRequestHandler, ThreadingHTTPServer
from pathlib import Path


RECIPIENT = "jajattt@gmail.com"
FORM_PATH = Path(__file__).with_name("htmlnewnov26.html")
SMTP_HOST = os.environ.get("SMTP_HOST", "smtp.gmail.com")
SMTP_PORT = int(os.environ.get("SMTP_PORT", "465"))
SMTP_USER = os.environ.get("SMTP_USER")
SMTP_APP_PASSWORD = os.environ.get("SMTP_APP_PASSWORD")
PORT = int(os.environ.get("PORT", "3000"))

if not SMTP_USER or not SMTP_APP_PASSWORD:
    raise RuntimeError(
        "Set SMTP_USER and SMTP_APP_PASSWORD environment variables before starting the server."
    )


class ContactFormHandler(BaseHTTPRequestHandler):
    def _send_json(self, status_code: int, data: dict[str, str]) -> None:
        body = json.dumps(data).encode("utf-8")
        self.send_response(status_code)
        self.send_header("Content-Type", "application/json; charset=utf-8")
        self.send_header("Content-Length", str(len(body)))
        self.end_headers()
        self.wfile.write(body)

    def do_GET(self) -> None:
        if self.path != "/":
            self.send_error(404)
            return

        page = FORM_PATH.read_bytes()
        self.send_response(200)
        self.send_header("Content-Type", "text/html; charset=utf-8")
        self.send_header("Content-Length", str(len(page)))
        self.end_headers()
        self.wfile.write(page)

    def do_POST(self) -> None:
        if self.path != "/submit":
            self._send_json(404, {"error": "Endpoint nahi mila."})
            return

        try:
            content_length = int(self.headers.get("Content-Length", "0"))
        except ValueError:
            self._send_json(400, {"error": "Request theek format mein nahi hai."})
            return

        if content_length < 1 or content_length > 10_240:
            self._send_json(413, {"error": "Form ka data khaali ya bahut bada hai."})
            return

        try:
            data = json.loads(self.rfile.read(content_length))
        except (json.JSONDecodeError, UnicodeDecodeError):
            self._send_json(400, {"error": "Request theek format mein nahi hai."})
            return

        if not isinstance(data, dict):
            self._send_json(400, {"error": "Form details theek format mein nahi hain."})
            return

        name = data.get("name")
        email = data.get("email")
        message = data.get("message")

        if not all(isinstance(value, str) for value in (name, email, message)):
            self._send_json(400, {"error": "Saare fields bharna zaroori hai."})
            return

        name = name.strip()
        email = email.strip()
        message = message.strip()

        if (
            not name
            or len(name) > 100
            or len(email) > 254
            or not re.fullmatch(r"[^\s@]+@[^\s@]+\.[^\s@]+", email)
            or not message
            or len(message) > 5000
        ):
            self._send_json(400, {"error": "Di gayi details check karke phir submit karein."})
            return

        email_message = EmailMessage()
        email_message["From"] = SMTP_USER
        email_message["To"] = RECIPIENT
        email_message["Reply-To"] = email
        email_message["Subject"] = "New contact form submission"
        email_message.set_content(
            f"Name: {name}\nEmail: {email}\n\nMessage:\n{message}"
        )

        try:
            with smtplib.SMTP_SSL(SMTP_HOST, SMTP_PORT, timeout=20) as smtp:
                smtp.login(SMTP_USER, SMTP_APP_PASSWORD)
                smtp.send_message(email_message)
        except (OSError, smtplib.SMTPException):
            self.log_error("Could not send contact form email")
            self._send_json(
                500,
                {"error": "Email nahi bheja ja saka. Server settings check karke dobara try karein."},
            )
            return

        self._send_json(200, {"message": "Shukriya! Aapka form email kar diya gaya hai."})


if __name__ == "__main__":
    server = ThreadingHTTPServer(("127.0.0.1", PORT), ContactFormHandler)
    print(f"Contact form server is running at http://localhost:{PORT}")
    try:
        server.serve_forever()
    except KeyboardInterrupt:
        print("\nServer stopped.")
    finally:
        server.server_close()
