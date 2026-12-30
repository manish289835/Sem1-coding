#include <stdio.h>
int main(){
    int S;
    printf("Enter Stamped Number:");
    scanf("%d",&S);
    if (S%3==0 && S%5==0){
        printf("Tag it with Gold Sticker");
    }
    else if(S%5==0){
        printf("Tag it with Blue Sticker");
    }
    else if (S%3==0){
        printf("Tag it with Red Sticker");
    }
    else{
        printf("Leave this bag as it is");
    }
    return 0;
}