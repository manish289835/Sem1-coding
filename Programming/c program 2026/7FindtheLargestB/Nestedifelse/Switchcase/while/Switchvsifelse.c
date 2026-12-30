#include <stdio.h>
// if-else used for Range like for 80 to 90 print grade 'B'
// switch case is for exact value like for 1-Monday , 2-Tuesday , 3-Wednesday
int main(){
    int i;
    printf("Enter Number From 1 to 7 :");
    scanf("%d",&i);
    switch(i){
        case 1:
            printf("Monday");
            break;
        case 2:
            printf("Tuesday");
            break;
        case 3:
            printf("Wednesday");
            break;
        case 4:
            printf("Thrusday");
            break;
        case 5:
            printf("Friday");
            break;
        case 6:
            printf("Saturday");
            break;
        case 7:
            printf("Sunday");
            break;
        default:
            printf("Wrong Input");
    }
    return 0;
}

// Real world aplications are written below:
/* 
1. Menu-Driven Programs Kya Hote Hain?

Jaise aap kisi restaurant mein menu dekh kar order karte ho, waise hi code mein bhi menu hota hai. Iske 4 steps hote hain:

Display: User ko options dikhana (1. Add, 2. Remove, 3. Quit).

Read: User ne kaun sa number dabaya, use read karna.

Select & Act: User ke choice ke hisaab se action lena (Yahi par switch ya if-else ka kaam aata hai).

Repeat: Jab tak user 'Quit' nahi karta, menu baar-baar dikhana.

2. switch vs if-else (Dono mein kya farq hai?)

PPT ka sabse bada focus is baat par hai ki aapko kab kya use karna chahiye:

switch kab use karein?
Jab aapke paas exact options hon. Jaise 1, 2, 3, 4 ya 'A', 'B', 'C'. Agar user 1 dabaye toh yeh karo, 2 dabaye toh woh karo.

if-else kab use karein?
Jab aapko ranges ya conditions check karni hon. Jaise agar marks 90 se zyada (>=90) hain toh 'A' grade do, agar 80 se 90 ke beech hain toh 'B' grade do. (Yahan switch fail ho jata hai kyunki use exact number chahiye hota hai).

3. switch kaam kaise karta hai? (Syntax)

case: Yeh aapke menu ke options hain (e.g., case 1:).

break: Yeh sabse zaroori chiz hai! Agar aap break nahi lagaoge, toh program niche wale options bhi galti se chala dega (is gadbadi ko Fall-Through bug kehte hain). Break program ko batata hai ki "mera kaam ho gaya, ab bahar niklo".

default: Agar user ne koi aisi button daba di jo menu mein nahi hai (jaise 1,2,3 ki jagah 9 daba diya), toh default run hota hai aur bolta hai "Invalid Choice".

Ise Padhna Kyu Zaroori Hai? (Importance)

Logic Building: Ek achha software wahi hota hai jo user ke inputs ke hisaab se sahi react kare. Yeh concepts aapko decision-making sikhate hain.

Clean Code: Agar ek menu mein 20 options hain, toh 20 baar if-else likhna code ko bahut messy (kachra) bana deta hai. switch statement use karne se code bahut saaf, chhota aur padhne mein asaan lagta hai.

Bugs Se Bachna: PPT mein "fall-through" samjhaya gaya hai. Real-world coding mein log aksar break lagana bhool jate hain aur software fat jata hai. Ise pehle se pata hona zaroori hai.

Aaj Ke Samay Mein Real-World Use Cases (Kahan Use Hota Hai?)

Aap bina soche har din in concepts ka use karte ho. Yahan kuch real-world examples hain:

1. Customer Care / IVR Systems (Perfect for switch)

Jab aap Jio ya Airtel ke customer care ko call karte ho:

"Hindi ke liye 1 dabaye, English ke liye 2 dabaye."

Backend mein ek switch statement chal raha hota hai.
case 1: (Hindi wali script chalao) -> break;
case 2: (English wali script chalao) -> break;

2. ATM Machines (Menu-Driven Program)

PPT mein jo menu ka example hai, ATM bilkul waise hi kaam karta hai:

Menu: 1. Withdraw, 2. Check Balance, 3. Change PIN.

Aap 1 dabate ho, ATM switch (choice) mein case 1 ke andar jata hai aur paise nikalne ka logic chala deta hai.

3. Video Games (Controls)

Games mein character ko move karne ke liye:

switch (key_pressed)

case 'W': Move Forward

case 'S': Move Backward

case 'SPACE': Jump

4. E-commerce Apps (Amazon/Flipkart) - if-else ka use

Jab aap filter lagate ho ki mujhe 500 se 1000 Rs ke beech ke joote dikhao.

Yahan range (500-1000) hai, toh backend mein if (price >= 500 && price <= 1000) chal raha hota hai. Yahan switch kaam nahi aayega, isliye if-else padhaya jata hai.
*/