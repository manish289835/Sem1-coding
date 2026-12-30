#include <stdio.h>
int main(){
    int x,y;
    printf("Enter Co-ordinate in x-axis:");
    scanf("%d",&x);
    printf("Enter Co-ordination in y axis:");
    scanf("%d",&y);
    if (x>0 && y>0){
        printf("You are in First Quadrant");
    }
    else if(x<0 && y>0){
        printf("You are in Second Quadrant");
    }
    else if(x<0 && y<0){
        printf("You are in Third Quadrant");
    }
    else{
        printf("You are in Fourth Quadrant");
    }
    return 0;
}