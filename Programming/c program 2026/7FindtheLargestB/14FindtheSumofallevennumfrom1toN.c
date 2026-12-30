#include <stdio.h>
int main() {
    int N, i, sum = 0;
    printf("Enter Any Number: ");
    scanf("%d", &N);

    i = 2;  // start from first even number
    while (i <= N) {
        sum += i;   // add even number
        i += 2;     // jump to next even number
    }

    printf("Sum is %d", sum);
    return 0;
}
