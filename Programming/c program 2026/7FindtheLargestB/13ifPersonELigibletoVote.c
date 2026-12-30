// Find If a Persoon is Eligible To Vote
#include <stdio.h>
int main(){
    int a;
    printf("Enter Your Age:");
    scanf("%d",&a);
    if (a==18){
        printf("You are Eligible to Vote");
        }
    else if (a>18){
        printf("You are Eligible to Vote");
        }
    else{
        printf("You are Not Eligible to Vote");
        }
    return 0;
}