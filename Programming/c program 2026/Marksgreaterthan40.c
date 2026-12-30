#include <stdio.h>
int main(){
    int m;
    printf("Enter Marks:\n");
    scanf("%d",&m);
    if(m<0 || m>100){
        printf("Invalid Marks\n");
    }
    else if(m>=40){
        if(m>=75){
            printf("Pass With Distinction\n");
        }
        else{
            printf("PASS\n");
        }
    
    }
    else{
        printf("FAIL");
    }
    return 0;
}