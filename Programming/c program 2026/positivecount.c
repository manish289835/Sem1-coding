#include <stdio.h>

int main(){
    int posCount=0;
    int negCount=0;
    int num;
    do{
        printf("Enter a Number to Count (-1 to Stop)\n");
        scanf("%d",&num);
        if(num>0){
            posCount++;

        }
        else if(num<0 && num!=-1){
            negCount++;

        }
            
    }
    while(num!=-1);
    printf("Positive Numbers Count : %d",posCount);
    printf("Negative Numbers Count : %d",negCount);
    return 0;

}