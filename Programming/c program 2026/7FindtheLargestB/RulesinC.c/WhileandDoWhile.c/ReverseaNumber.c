#include <stdio.h>
int main(){
    long long i,rev=0,n=1;
    printf("Enter a Number :");
    scanf("%lld",&i);
    while(i!=0){
        n=i%10;
        rev=rev*10+n;
        i=i/10;

    }
    printf("Reversed Number is %lld",rev);

    return 0;
}

