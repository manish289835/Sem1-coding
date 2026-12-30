#include <stdio.h>
int main(){
    int i=0, N,sum=0;
    printf("Enter Any Number :");
    scanf("%d",&N);
    while(i<=N){
        sum=sum+N;
        N--;
    }
    printf("Sum is %d",sum);
    return 0;
}