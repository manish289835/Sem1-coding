#include <stdio.h>
int main(){
    int n;
    printf("Enter a Number :");
    scanf("%d",&n);
    for(int i=1; i<=n; i++){
        if(i%3==0 && i%5==0){
            break;
        }
        printf("%d\n",i);
    }
    return 0;
}