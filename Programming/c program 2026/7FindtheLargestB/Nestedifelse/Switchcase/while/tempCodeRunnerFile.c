#include <stdio.h>
int main(){
    int sum=0,rev=0,temp,n,digit;
    printf("Enter Any Number:");
    scanf("%d",&n);
    temp=n;
    while(n>0){
        digit=n%10;
        sum=sum+digit;
        rev=rev*10+digit;
        n=n/10;
    }
    printf("Sum of digits: %d\n", sum);
    printf("Reverse of number: %d\n", rev);
    return 0;
}