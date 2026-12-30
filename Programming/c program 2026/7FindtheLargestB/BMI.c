#include <stdio.h>
int main(){
    int W,H;
    printf("Enter Weight :");
    scanf("%d",&W);
    printf("Enter Height:");
    scanf("%d",&H);
    int Height=(H)*2;
    int BMI=W/Height;
    if (BMI<18.5){
        printf("You are Underweight");
    }
    else if(BMI>=24.9){
        printf("You are Normal");
    }
    else if(BMI>=29.9){
        printf("You are Obesed");
    }
    return 0;
}