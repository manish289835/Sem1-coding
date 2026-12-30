// Find Smallest of 3 Numbers ?
#include <stdio.h>
int main(){
    int a,b,c;
    printf("Enter First Number");
    scanf("%d",&a);
    printf("Enter Secomd Number");
    scanf("%d",&b);
    printf("Enter Third Number");
    scanf("%d",&c);

    if (a>b && b>c){
        printf("%d is the smallest one",c);
        }
    else if (b>c && b>a){
        printf("%d is the smallest one",a);
        }
    else if (a==b && b==c){
        printf("All the Numbers are Equal");
        }
    else{

        printf("%d is the smallest one",b);
        }
    return 0;
}