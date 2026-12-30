// Find the Largest Between Two Numbers ?
#include <stdio.h>
int main(){
    int a,b;
    printf("Enter 1st Number :");
    scanf("%d",&a);
    printf("Enter 2nd Number :");
    scanf("%d",&b);
    if (a>b){
        printf("The Largest Number is : %d",a);
    }
    else if (b>a){
        printf("The Largest Number is : %d",b);
    }
    else{
        printf("Both Numbers are Equal");
    }
    return 0;
    
}