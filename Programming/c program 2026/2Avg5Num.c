// 2.Find the Average of 5 Numbers ?
#include <stdio.h>
int main(){
    int a,b,c,d,e;
    printf("Enter 1st Number :");
    scanf("%d",&a);
    printf("Enter 2nd Number :");
    scanf("%d",&b);
    printf("Enter 3rd Number: ");
    scanf("%d",&c);
    printf("Enter 4th Number :");
    scanf("%d",&d);
    printf("Enter 5th Number :");
    scanf("%d",&e);
    int sum=a+b+c+d+e;
    float average=sum/5.0;
    printf("Average of 5 Numbers is : %.2f",average);
    return 0;
}