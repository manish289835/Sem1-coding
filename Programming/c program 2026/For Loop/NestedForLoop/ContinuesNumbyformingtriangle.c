#include <stdio.h>
int main(){
    int n=1,m;
    printf("Enter Number of Rows :");
    scanf("%d",&m);
    for(int i=1; i<=m; i++){
        for(int j=1; j<=i; j++){
            printf("%d ",n);
            n++;
        }
        printf("\n");
    }
    return 0;
}