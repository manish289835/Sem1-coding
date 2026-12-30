#include <stdio.h>
int main(){
    float n1,n2,n3;

    printf("Enter First Number :");
    scanf("%f",&n1);
    printf("Enter Second Number :");
    scanf("%f",&n2);
    printf("Enter Third Number :");
    scanf("%f",&n3);
    if(n1==n2){
        if(n2==n3){
            printf("All the Numbers are Equal");
        }
        else if(n1>n3){
            printf("1st and 2nd Numbers are Equal and Greater Than 3rd Number");
        }
        else{
            printf("1st and 2nd Number are Equal and Less than 3rd Number");
        }
    }
    else if(n1==n3){
        if(n1>n2){
            printf("1st and 3rd Numbers are Equal and Greater than 2nd Number");
        }
        else{
            printf("1st and 3rd Numbers are Equal and less than 2nd Number");
        }
    }
    else if(n2==n3){
        if(n2>n1){
            printf("2nd and 3rd Numbers are Equal and Greater than 1st Number");

        }
        else{
            printf("2nd and 3rd Numbers are Equal and Less than 1st Number");
        }
    }
    else if(n1>n2){
        if(n1>n3){
            printf("1st Number is Greatest");
        }
        else{
            printf("3rd Number is Greatest");
        }
    }
    else if(n2>n3){
        if(n2>n1){
            printf("2nd Number is Greatest");
        }
        else{
            printf("1st Number is Greatest");
        }
    }
    else{
        printf("3rd Number is Greatest");
    }
    return 0;


}