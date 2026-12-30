#include <stdio.h>
int main()
{
    int i, o = 1;
    printf("Enter a Number :");
    scanf("%d", &i);
    while (o <= 10){
        printf("%d * %d = %d\n", i, o, i * o);
        o++;
    }
    return 0;
}