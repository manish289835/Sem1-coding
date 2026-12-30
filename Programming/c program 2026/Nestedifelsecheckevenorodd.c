#include <stdio.h>
int main(){
    int n;
    printf("Enter a Number :\n");
    scanf("%d",&n);
    if(n>0){
        if(n%2==0){
            printf("Number is Positive and Even\n");
        }
        else{
            printf("Number is Odd and Positive\n");
        }
        
        }
    else if (n<0){
        printf("Number is Negative\n");
    }
    else{
        printf("Number is Zero\n");
    }
    return 0;
}