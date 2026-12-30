#include <stdio.h>
int main(){
    int Y;
    printf("Enter Year:");
    scanf("%d",&Y);
    if ((Y%4==0 && Y%100!=0) || Y%400==0){ //'||' is use for -> OR '&&' use for -> And ''IT IS NOT NECESSARY THAT ALL THREE RULE TO BE VALID FOR LEAP YAER'''
        printf("This is leap year and has 29 days in february");
    }
    else{
        printf("This is not leap year and has 28 days in february");
    }
    return 0;
}