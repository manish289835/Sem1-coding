#include <stdio.h>
int main(){
    int n ,i=1,sum=0;
    printf("Enter a Number :");
    scanf("%d",&n);
    while(i<=n){
        sum=sum+i;
        i++;
    }
    printf("Sum of a Counted Numbers Together %d",sum);
    return 0;
}