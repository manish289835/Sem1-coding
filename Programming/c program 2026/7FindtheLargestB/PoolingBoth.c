#include <stdio.h>
int main(){
    int A,ic;
    printf("Enter Your Age:");
    scanf("%d",&A);
    if (A>=18){
        printf("Enter Whether ID Card is valid or not to procced further ");
        printf("Enter ID Card is Valid Or Not For Valid Type (1) , For Invalid Type(0):");
        scanf("%d",&ic);
        if (ic==1){
        printf("You are ELigible to Vote");
        }
        else if(ic==0){
        printf("You are Not Eligible to Vote");
        }
        else{
        printf("Input is incorrect");
        }
    }
    else{
        printf("You are Not Eligible to Vote");
    }
    return 0;

    
}