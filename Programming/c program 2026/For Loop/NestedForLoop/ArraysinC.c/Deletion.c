#include <stdio.h>
int main(){
    int a[5]={4,5,6,7,8};
    int pos=2;
    int n=5;
    for(int i=pos; i<n-1; i++){
        a[i]=a[i+1];
    }
    n--;
    for(int i=0; i<n; i++){
        printf("%d ",a[i]);
    }
    return 0;
}