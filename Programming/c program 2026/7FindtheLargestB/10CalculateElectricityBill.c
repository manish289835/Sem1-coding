// Calculate Electricity Bill
#include <stdio.h>
int main()
{
    int u, r;
    printf("Enter Unit");
    scanf("%d", &u);
    printf("Enter Rate");
    scanf("%d", &r);
    int Bill = u * r;
    printf("Your Electricity Bill is: Rs.%d", Bill);
    return 0;
}