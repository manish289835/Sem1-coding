#include <stdio.h>
int main(){
    printf("Size of int: %zu bytes\n", sizeof(int));
    printf("Size of float: %zu bytes\n", sizeof(float));
    char c='d';
    printf("Size of char: %zu bytes\n", sizeof(c));
    return 0;
}