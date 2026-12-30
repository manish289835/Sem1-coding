#include <stdio.h>
int main(){
    int Y;
    printf("Enter Year:");
    scanf("%d",&Y);
    if(Y%4==0){
        if (Y%100!=0 || Y%400==0){
            printf("Year is Leap Year");
        }
        else{
            printf("Year is Not Leap Year");
        }
    }
    else{
        printf("Year is Not Leap Year");
    }
    return 0;
}