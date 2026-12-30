#include <stdio.h>
int main(){
    int pin ,cpin=1234,i=3;
    printf("%d Attempt Left\n",i);
    do{
        
        printf("Enter a Pin :");
        scanf("%d",&pin);
        
        if(i==1){
            printf("Card is Temporarily Blocked for 24 hr \n");
            return 0;
        }
        i--;
        printf("%d Attempts Left\n",i);
        
        
        if(pin!=cpin){
            printf("Invalid Pin , Enter Correct One \n");
        }
    }
    while(pin!=cpin);
    printf("Access Granted !");
    return 0;
}