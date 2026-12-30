#include <stdio.h>
int main(){
    int a[]={45,44,42,42,44,44,41,42,41},c1=0,c2=0,c3=0,c4=0;
    for(int i=0; i<=9; i++){
        if(a[i]==45){
            c1++;
        }
        else if(a[i]==44){
            c2++;
        }
        else if(a[i]==42){
            c3++;
        }
        else if(a[i]==41){
            c4++;
        }
    }
    printf("Count of '45' is %d\n",c1);
    printf("Count of '44' is %d\n",c2);
    printf("Count of '42' is %d\n",c3);
    printf("Count of '41' is %d",c4);



    return 0;


}