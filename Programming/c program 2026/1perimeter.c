//1. Find the perimeter of Rectangle ?
#include <stdio.h>
int main(){
    int l,b;
    printf("Enter the Length of Rectangle :");
    scanf("%d",&l);
    printf("Enter the Breadth of Rectangle :");
    scanf("%d",&b);
    int perimeter = 2*(l+b);
    printf("Perimreter of Rectangle is : %d" , perimeter);
    return 0;

}

