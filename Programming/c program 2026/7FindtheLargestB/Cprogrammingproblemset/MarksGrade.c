#include <stdio.h>
int main(){
    int M;
    printf("Enter Marks Between 0 to 100 : ");
    scanf("%d",&M);
    if (M>=90){
        printf("Grade is A");
    }
    else if(M>=75){
        printf("Grade is B");
    }
    else if(M>=60){
        printf("Grade is C");
    }
    else if(M>=40){
        printf("Grade is D");
    }
    else{
        printf("Grade is F");
    }
    return 0;
}