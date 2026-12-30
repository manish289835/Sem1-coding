// Convert Meter into KiloMeter
#include <stdio.h>
int main(){
    float meter;
    printf("Enter the value in Meter :");
    scanf("%f",&meter);
    float kilometer = meter/1000.00;
    printf("Value in Kilometer is : %.2f Kilometer" ,kilometer);
    return 0;
}