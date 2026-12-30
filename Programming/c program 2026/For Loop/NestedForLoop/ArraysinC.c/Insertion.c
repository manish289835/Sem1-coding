#include <stdio.h>
int main(){
    int a[5]={4,5,6,7};
    int place=2,n=4;
    int value=9;
    for(int i=n; i>place; i--){
        a[i]=a[i-1];
    }
    a[place]=value;
    n++;
    for(int i=0; i<n; i++){
        printf("%d ",a[i]);
    }
    return 0;


}