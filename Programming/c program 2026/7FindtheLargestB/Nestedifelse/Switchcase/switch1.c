#include <stdio.h>
int main(){
    int N;
    printf("Enter Day Number:");
    scanf("%d",&N);
    switch(N){
        case 1: printf("Monday");
        break;
        case 2: printf("Tuesday");
        break;
        case 3: printf("Wednesday");
        break;
        default: printf("Invalid");
        break;
    }
    return 0;
}