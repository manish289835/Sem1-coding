// Convert Minutes Into Hours and Minutes
#include <stdio.h>
int main(){
    int minutes;
    printf("Enter the value in Minutes :");
    scanf("%d",&minutes);
    int hours = minutes /60;
    int remainingMinutes = minutes % 60;
    printf("Value in Hours and Minutes is : %d Hours and %d Minutes", hours, remainingMinutes);
    return 0;
}
