#include <stdio.h>

int main(void) {
    int r, c;

    printf("Enter number of rows: ");
    scanf("%d", &r);
    printf("Enter number of columns: ");
    scanf("%d", &c);

    for (int i = 1; i <= r; i++) {        // Outer loop: rows (kitni lines)
        for (int j = 1; j <= c; j++) {    // Inner loop: columns (har line mein 'c' stars)
            printf("* ");
        }
        printf("\n");                     // Ek row poori hui, ab next line
    }

    return 0;
}