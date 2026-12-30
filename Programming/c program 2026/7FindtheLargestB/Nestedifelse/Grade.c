#include <stdio.h>

char grade_nested(int score){
    if (100 >= score && score >= 90){
        return 'A';
    } else {
        if (score>=80){
            return 'B';
        } else {
            if (score>=70){
                return 'C';
            } else {
                return 'F';
            }
        }
    }
}
int main(){
    int M;
    printf("Enter Marks: ");
    scanf("%d", &M);

    printf("Grade is %c\n", grade_nested(M));
    return 0;
}



