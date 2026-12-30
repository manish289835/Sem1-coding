#include <stdio.h>
int main(){
    long long i,o=1,sum=0;
    printf("Enter a Number :");
    scanf("%lld",&i);
    if(i==0){
        printf("Digit is %lld\n",o);
    }
    else{
        while(i!=0){
            i=i/10;
            sum++;
        }
        printf("Digit Count is %lld",sum);
    }
    return 0;
}