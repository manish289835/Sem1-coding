#include <stdio.h>
int main(){
    int a[2][4]={
        {3,4,5,6},
        {7,8,9,10}
    };
    int t[4][2];
    for(int i=0; i<2; i++){
        for(int j=0; j<4; j++){
            t[j][i]=a[i][j];
        }
    }
    for(int j=0; j<4; j++){
        for(int i=0; i<2; i++){
            printf("%d ",t[j][i]);
        }
        printf("\n");
    }
    return 0;
}