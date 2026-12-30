#include <stdio.h>
int main(){
    int a[2][4]={
        {1,2,3,4},
        {5,6,7,8}
    };
    int b[2][4]={
        {10,20,30,40},
        {50,60,70,80}
    };
    int c[2][4];
    for(int i=0; i<2; i++){
        for(int j=0; j<4; j++){
            c[i][j]=a[i][j]+b[i][j];
            printf("%d ",c[i][j]);
        }
        printf("\n");
    }
    return 0;

}