#include <stdio.h>
int main(){
    int m[4]={34,32,35,37};
    printf("%d\n",m[2]);

    m[2]=90; //UPDATED Value of 'm'
    printf("%d",m[2]+m[3]);
}