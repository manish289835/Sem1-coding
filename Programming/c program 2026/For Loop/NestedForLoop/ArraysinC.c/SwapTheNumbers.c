#include <stdio.h>
int main(){
    int a[]={4,3,2,1,9},temp;
    // Swap a[0] with a[1] 
    temp=a[1];
    a[1]=a[0];
    a[0]=temp;
    printf("a[0] is %d , a[1] is %d",a[0],a[1]);
    return 0;
}