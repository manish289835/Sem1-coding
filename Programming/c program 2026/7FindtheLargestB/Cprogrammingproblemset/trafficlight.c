#include <stdio.h>
int main(){
    int N;
    printf("Enter Input :");
    scanf("%d",&N);
    if (N==1){
        printf("Signal is Green");
    }
    else if(N==2){
        printf("Signal is Yellow");
    }
    else if (N==3){
        printf("Signal is Red");
    }
    else{
        printf("Please Enter Correct Input");
    }
    return 0;
}