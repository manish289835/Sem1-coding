#include <stdio.h>
int main(){
    int m[4]={32,35,33,38},sum=0;
    for(int i=0; i<4; i++){

        sum=sum+m[i];
    }
    printf("%d",sum);
    return 0;
}