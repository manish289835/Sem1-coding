#include <stdio.h>
int main(){
    int age;
    printf("Enetr Your Age:");
    scanf("%d",&age);
    if (age>18){
        printf("You are Eligible for Voting\n");
    }
    else if (age==18){
        printf("You are Eligible for VOting\n");
    }
    else{
        printf("You are Not Eligible to vote");
    }
    return 0;
}
