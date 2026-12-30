#include <stdio.h>
int main(){
    int a,b,p;
    printf("Enter The Value of 'a':");
    scanf("%d",&a);
    printf("Enter the value of 'b'");
    scanf("%d",&b);
    p=a%b;
    printf("Remainder when %d is divided by %d , Given that %d>%d is %d",a,b,a,b,p);

}