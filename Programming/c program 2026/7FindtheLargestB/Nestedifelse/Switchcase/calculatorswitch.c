#include <stdio.h>
int main(){
    int a,b;
    char OP;
    printf("Enter Calculation:");
    scanf("%d %c %d",&a,&OP,&b);
    switch(OP){
        case '+':printf("Result=%d\n",a+b); break;
        case '-':printf("Result=%d\n",a-b); break;
        case '*':printf("Result=%d\n",a*b); break;
        case '/':printf("Result=%.2f\n",(float)a/b); break;
        default:printf("Invalid");

    }
    return 0;


}