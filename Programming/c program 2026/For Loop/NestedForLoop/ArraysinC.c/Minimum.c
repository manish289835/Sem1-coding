#include <stdio.h>
int main(){
    int a[]={7,8,6,5,9},min;
    min=a[0];
    for(int i=1; i<=5; i++){
        if(a[i]<min){
            min=a[i];
        }
    }
    printf("The minimum number is %d",min);
    return 0;



}