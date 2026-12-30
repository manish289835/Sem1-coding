#include <stdio.h>
int main(){
    int a[]={43,45,44,47};
    int key=44;
    int found=0;

    for(int i=0; i<=3; i++){
        if(a[i]==key){
            found=1;
        }
    }
    if(found==1){
        printf("Element Found");

    }
    else{
        printf("Element not Found");
    }
    return 0;
}