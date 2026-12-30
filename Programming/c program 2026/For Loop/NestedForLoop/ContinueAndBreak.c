#include <stdio.h>
int main(){
    for(int i=1; i<=6; i++){
        if(i==4){
            continue;
            
        }
        printf("%d",i);
        
    }
    printf("\n");
    for(int j=1; j<=6; j++){
        if(j==4){
            break;
        }
        printf("%d",j);
    }
    return 0;
}