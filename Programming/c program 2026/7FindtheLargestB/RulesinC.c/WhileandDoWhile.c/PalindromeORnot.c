#include <stdio.h>
int main(){
    long long i,n,rev=0;
    long long l;
    printf("Enter a Number :");
    scanf("%lld",&i);
    l=i;
    if(i==0){
        printf("%lld is Palindrome Number",i);
    }
    else if (i!=0){
        while(i!=0){
            n=i%10;
            rev=rev*10+n;
            i=i/10;
        }
        if(rev==l){
            printf("Yes %lld is Palindrome",l);
        }
        else{
            printf("No %lld is Not Palindrome",l);
        }
    }
    return 0;

}