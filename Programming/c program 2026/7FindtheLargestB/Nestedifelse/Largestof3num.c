#include <stdio.h>
int main(){
    int a,b,c;
    printf("Enter First Number:");
    scanf("%d",&a);
    printf("Enter Second Number:");
    scanf("%d",&b);
    printf("Enter Third Number:");
    scanf("%d",&c);
    if(a==b && b==c){
        printf("All the Numbers are Equal");
    }
    else if(a==b){
        if(b>c){
            printf("First and Second Number is Equal and They are Greater than Third Number");
        }
        else{
            printf("First and Second Number is Equal and They are Less than Third Number");
        }
    }
    else if (b==c){
        if(b>a){
            printf("Second and Third Number is Equal and They are Greater than First Number");
        }
        else{
            printf("Second and Third Number is Equal and They are Less than First Number");
        }
    }
    else if (a==c){
        if(c>b){
            printf("First and Third Number is Equal and They are Greater than Second Number");
        }
        else{
            printf("First and Third Number is Equal and They are Less than Second Number");
        }
    }
    else if (a>=b){
        if (b>=c){
            printf("First Number is Greater");
        }
        else{
            printf("Third Number is Greater");
        }
    }
    else if(b>=c){
        if (c>=a){
            printf("Second Number is Greater");
        }
        else{
            printf("First Number is Greater");
        }
    }
    else{
        printf("Third Number is Greater");
    }
    return 0;
}