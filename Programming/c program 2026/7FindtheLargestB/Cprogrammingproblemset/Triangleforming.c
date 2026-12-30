#include <stdio.h>
#include <math.h>
int main(){
    int a,b,c;
    printf("Enter first side:");
    scanf("%d",&a);
    printf("Enter Second side:");
    scanf("%d",&b);
    printf("Enter Third Side:");
    scanf("%d",&c);
    float sum=(a+b+c)/2.00;
    float Area=sqrt(sum*(sum-b)*(sum-c)*(sum-a));
    if (Area>0.00){
        printf("The triangle is Possible");
    }
    else{
        printf("Triangle is Not Possible");
    }
    return 0;
}