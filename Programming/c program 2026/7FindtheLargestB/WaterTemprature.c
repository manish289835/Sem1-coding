#include <stdio.h>
int main(){
    int T;
    printf("Enter Temperature in Celcius:");
    scanf("%d",&T);
    if (T<=0){
        printf("Solid");
    }
    else if(100>T>0){
        printf("Liquid");
    }
    else{
        printf("Gas");
    }
    return 0;
}