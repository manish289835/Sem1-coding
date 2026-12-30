#include <stdio.h>
int main(){
    char ch;
    float a,b;
    printf("Enter Your Calculation:");
    scanf("%f %c %f",&a,&ch,&b);
    switch(ch){
        case '+':
            printf("%.2f %c %.2f =%.2f",a,ch,b,a+b);
            break;
        case '-':
            printf("%.2f %c %.2f =%.2f",a,ch,b,a-b);
            break;
        case '*':
            printf("%.2f %c %.2f = %.2f" ,a,ch,b,a*b);

            break;
        case '/':
            if(b==0){
                printf("Division By Zero Not Possible");
            }
            else{
                printf("%.2f %c %.2f = %.2f" ,a,ch,b,a/b);
            }
            break;
        default:
            printf("Invalid Input");
    }
    return 0;
}