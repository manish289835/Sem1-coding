// If ELse Problem ?
// 1.The Ticket Counter -
#include <stdio.h>
int main(){
    int N;
    printf("Enter Ticket Number:");
    scanf("%d",&N);
    if (N%2==0){
        printf("Use Gate A");
    }
    else{
        printf("Use Gate B");
    }
    return 0;
}