// Find Square And Cube Of Given Number
#include <stdio.h>
int main(){
    int n,SQ,Cube;
    printf("Enter Any Number:");
    scanf("%d",&n);
    SQ=n*n;
    Cube=n*n*n;
    printf("Square of Number is: %d\n",SQ);
    printf("Cube Of Number is: %d",Cube);
    return 0;
}