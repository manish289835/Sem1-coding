#include <stdio.h>
#include <math.h>
int main(){
    float a,b,c,A,S;
    printf("Enter first side:");
    scanf("%f",&a);
    printf("Enter Second side:");
    scanf("%f",&b);
    printf("Enter Third Side:");
    scanf("%f",&c);
    S=(a+b+c)/2;
    A=sqrt(S*(S-a)*(S-b)*(S-c));
    if(a+b>c && a+c>b && b+c>a ){
        printf("The triangle is Possible");
        if(a==b && b==c){
            printf("\nThis is Equilateral Triangle");
        }
        else if(a==b || b==c || a==c){
            printf("\nThis is Isoscles Triangle");
        }
        else{
            printf("\nThis is Scalene Triangle");
        }
        printf("\nArea Will Be : %f",A);
    }
    else{
        printf("The Triangle is Not Possible");
    }
    return 0;


}