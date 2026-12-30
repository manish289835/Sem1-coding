#include <stdio.h>
int main(){
    int M;
    printf("Enter Marks For Normal code is:");
    scanf("%d",&M);
    if (100 <= M >= 90){
        printf("Grade 'A'");
    }
    else if (M>=80){
        printf("Grade 'B'");
    }
    else if (M>=70){
        printf("Grade 'C'");
    }
    else {
        printf("Grade 'F'");
    }
    return 0;
}

// Difference is normal if else has to go through every line