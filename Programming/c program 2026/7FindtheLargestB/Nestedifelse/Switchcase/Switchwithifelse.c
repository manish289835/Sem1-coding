#include <stdio.h>

int main() {
    int e, c, op = 8355, ep;
    float a, b = 5000.00;
    
    printf("Welcome to XYZ Atm");
    printf("\nTo Insert ATM Card Press '1' otherwise to End this Session Press '0': ");
    scanf("%d", &e);
    
    // STEP 1: Sirf galat input ko rokne ke liye
    while(e != 1 && e != 0) {
        printf("\nInvalid Choice Enter '1' or '0': ");
        scanf("%d", &e);
    }
    
    // STEP 2: e == 1 aur e == 0 ke liye if-else structure
    if (e == 1) {
        
        // Jab tak e ki value 1 rahegi, menu chalta rahega
        while (e == 1) {
            printf("\n1.Withdraw Cash");
            printf("\n2.Change PIN");
            printf("\n3.Deposit Cash");
            printf("\n4.Exit");
            printf("\n5.Balance Enquiry");
            printf("\nEnter Choice: ");
            scanf("%d", &c);
            
            switch(c) {
                case 1:
                    printf("\nEnter Amount to withdraw: ");
                    scanf("%f", &a);
                    if(a > b) {
                        printf("\nNot Enough Balance\n");
                    }
                    else {
                        b = b - a;
                        printf("\nRemaining Balance is %.2f\n", b);
                    }
                    break; 
                    
                case 2:
                    printf("\nEnter Old Pin: ");
                    scanf("%d", &ep);
                    if(ep == op) {
                        printf("\nEnter New Pin: ");
                        scanf("%d", &ep); 
                        op = ep;
                        printf("\nNew PIN Changed Successfully. New PIN is : %d\n", ep);
                    }
                    else {
                        printf("\nEntered PIN Does Not Match With Old PIN, Session END's Here\n");
                        e = 0; // Galat PIN par menu loop todne ke liye
                    }
                    break; 
                    
                case 3:
                    printf("\nEnter Deposit Amount: ");
                    scanf("%f", &a);
                    b = b + a;
                    printf("\nAmount Deposited. New Balance is %.2f\n", b); 
                    break; 
                    
                case 4:
                    printf("\nExited Successfully\n");
                    e = 0; // Exit select karne par e ko 0 kar diya taaki while loop ruk jaye
                    break; 
                    
                case 5:
                    printf("\nBalance is %.2f\n", b); 
                    break;
                    
                default:
                    printf("\nInvalid Option Choose Again\n");
                    break;
            }
        }
    }
    else if (e == 0) {
        printf("\nExited Successfully\n");
    }
    
    return 0;
}