#include <stdio.h>
int main(){
    int M,E,C;
    int avg;
    avg=(M+E+C)/3;
    printf("Enter Your Marks in Maths:");
    scanf("%d",&M);
    printf("Enter Your Marks in English:");
    scanf("%d",&E);
    printf("Enter Your Marks in Chemistry:");
    scanf("%d",&C);
    if (M>=32 && C>=32 && E>=32){
        printf("You are passed\n");
    
        if(avg>=75){
        
            printf("You Got Distinction as well");
        }
    }
    else{

            printf("You are Failed");
    }
        return 0;


}