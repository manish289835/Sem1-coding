#include <stdio.h>
int main(){
    int y;
    printf("Enter Year :");
    scanf("%d",&y);
    if(y%4==0){
        if(y%100==0){
            if(y%400==00){
                printf("This is Leap Year\n");
            }
            else{
                printf("This is not Leap Year\n");
            }
        }
        else{
            printf("This is Leap Year\n");
        }
    }
    else{
        printf("This is not a Leap Year");
    }
    return 0;
}