#include <stdio.h>
int main(){
    int sum=0,rev=0,temp,n,digit;
    printf("Enter Any Number:");
    scanf("%d",&n);
    temp=n;
    while(n>0){
        digit=n%10;
        rev=rev*10+digit;
        sum=sum+digit;
        n=n/10;

    }
    printf("Original Value is:%d\n",temp);
    printf("Reversed value:%d\n",rev);
    printf("Sum is:%d",sum);
    return 0;
}