#include <stdio.h>
int main(){
    float p,r,t,SI;
    char input[50];
    printf("Enter Principle Amount:");
    fgets(input,sizeof(input),stdin);
    if (sscanf(input,"%f",&p)!=1){
        printf("\n You Do not Enter Principle Value\n");
        return 0;
    }
    printf("Enter Rate Value:");
    fgets(input,sizeof(input),stdin);
    if (sscanf(input,"%f",&r)!=1){
        printf("\n You Do not Enter Rate Value\n");
        return 0;
    }
    printf("Enter Time Value:");
    fgets(input,sizeof(input),stdin);
    if (sscanf(input,"%f",&t)!=1){
        printf("\nYou Have not Entered Time Value\n");
        return 0;
    }
    SI=(p*r*t)/100.00;
    printf("Simple Interest is: %.2f\n",SI);
    return 0;
}