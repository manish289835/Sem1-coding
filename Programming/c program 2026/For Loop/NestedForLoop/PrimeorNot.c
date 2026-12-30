#include <stdio.h>
int main(){
    int n,isPrime=1;
    printf("Enter a Number :");
    scanf("%d",&n);
    if(n<=1){
        isPrime=0;
    }
    else{
        for(int i=2; i<=n-1; i++){
            if(n%i==0){
                isPrime=0;
            }
        }
    }
    if(isPrime==1){
        printf("Prime");
    }
    else{
        printf("Not Prime");
    }
    return 0;

}