// Swap Two Numbers Without Third Variable
#include <stdio.h>
int main(){
    int a,b;
    printf("Enter First Number");
    scanf("%d",&a);
    printf("Enter Second Number");
    scanf("%d",&b);
    a=a+b;
    b=a-b;
    a=a-b;
    printf("Swapped Values of First Number is %d and For Second Number is %d",a,b);
    return 0;
}