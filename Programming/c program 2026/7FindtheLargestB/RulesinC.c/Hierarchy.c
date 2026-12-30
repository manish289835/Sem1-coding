#include <stdio.h>
int main(){
    int i= 2*3/4+4/4+8-2+5/8;
    float b= 7.0/22.0*(3.14+2.00)*3.0/5.0;
    printf("2*3/4+4/4+8-2+5/8 Will be written as\n[2*3/4]+[4/4]+[8]-[2]+[5/8] By Machine\nand Will Not Be Evaluated by BODMAS\nit will be solved by left to right ");
    printf("\nEvaluation of 2*3/4+4/4+8-2+5/8 is : %d",i);
    // When Bracket Gets Introduced then first we will solve Bracket
    printf("\nEvaluation of 7/22*(3.14+2)*3/5 is : %d",b);
    return 0;

}