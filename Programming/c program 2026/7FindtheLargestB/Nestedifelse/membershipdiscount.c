#include <stdio.h>
int main(){
    int Y,A;
    printf("If You Have Membership Type '1' Otherwise '0':");
    scanf("%d",&Y);
    printf("Enter Order Amount:");
    scanf("%d",&A);
    if (Y==1){
        if(A>=100){
            printf("You Got 20 Percent Discount");
        }
        else{
            printf("You Got Only 10 Percent Discoount");
        }
    }
    else if (Y==0){
        if (A>=100){
            printf("You Got 5 Percent Discount");
        }
        else{
            printf("You Got No Discount");
        }
    }
    return 0;
}