#include <stdio.h>
int main(){
    int a[2][4]={
        {2,3,4,5},
        {6,7,8,9}
    };
    int sum=0;
    for(int i=0; i<2; i++){
        for(int j=0; j<4; j++){
            sum=sum+a[i][j];
        }
        printf("Sum of Row %d is: %d\n", i+1, sum);

    }

    return 0;
}