#include <stdio.h>
int main(){
    int m[5]={34,33,38,31,39};
    int max=m[0]; //we only assumed this
    for(int i=1; i<5; i++){
        if(max<m[i]){
            max=m[i];
        }
    }
    printf("Maximum Number in Array is : %d",max);
    return 0;
}