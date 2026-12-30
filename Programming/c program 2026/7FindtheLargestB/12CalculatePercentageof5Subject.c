// Calculate Percentage of 5 Subject
#include <stdio.h>
int main(){
    float a,b,c,d,e;
    printf("Marks Should Be in Range of 0 to 100\n");
    printf("Enter Marks in 1st Subject\n");
    scanf("%f",&a);
    printf("Enter Marks in Second Subject\n");
    scanf("%f",&b);
    printf("Enter Marks in Third Subject\n");
    scanf("%f",&c);
    printf("Enter Marks in Fourth Subject\n");
    scanf("%f",&d);
    printf("Enter Marks in Fifth Subject\n");
    scanf("%f",&e);
    float Sum=a+b+c+d+e;
    float Perc=(Sum/500.00)*100;
    printf("Percentage is :%.2f",Perc);
    return 0;


}