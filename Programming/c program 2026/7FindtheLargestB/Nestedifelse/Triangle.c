#include <stdio.h>
int main(){
    int a,b,c;
    printf("Enter First Side:");
    scanf("%d",&a);
    printf("Enter Second Side:");
    scanf("%d",&b);
    printf("Enter Third Side:");
    scanf("%d",&c);
    if (a==b){
        if (b==c){
            printf("Equivalent Triangle");
        }
        else{
            printf("Isosceles Triangle");
        }
    }
    else{
        printf("Scalene Triangle");
    }
    return 0;
}