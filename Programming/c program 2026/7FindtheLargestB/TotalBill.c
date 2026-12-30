#include <stdio.h>
int main(){
    int B;
    printf("Enter Bill Amount:");
    scanf("%d",&B);
    if (B>=5000){
        printf("After 20 Percent Discount Payable Amount is 4000");
    }
    else if(B>=2000){
        printf("After 10 Percent Discount Payable Amount is 1800");
    }
    else if(B>=1000){
        printf("After 5 Percent Discount Payable Amount is 950");
    }
    else{
        printf("There is No Discount For Your Amount");
    }
    return 0;
}