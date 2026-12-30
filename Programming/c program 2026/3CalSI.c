// 3.Calculate Simple Interest
#include <stdio.h>
int main(){
    float p,r,t;
    printf("Enter the Principle Amount :");
    scanf("%f",&p);
    printf("Enter the Rate of Interest :");
    scanf("%f",&r);
    printf("Enter the Time Period :");
    scanf("%f",&t);
    float SI =(p*r*t)/100.00;
    printf("Simple Interest is : %.2f",SI);
    return 0;
}