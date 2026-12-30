#include <stdio.h>

int main() {
    int i, s = 1; 
    
    printf("Enter a Number :");
    scanf("%d", &i);
    
    if (i == 0) {
        // 0 ke case mein direct print kar denge
        printf("Factorial of Number is 0 = 1\n");
    }
    else if (i > 0) {
        // 1. Shuruwati text print kiya bina line tode
        printf("Factorial of Number is "); 
        
        while (i > 0) {
            printf("%d", i); // 2. Number print kiya (jaise 5, phir 4...)
            
            // Agar number 1 se bada hai, tabhi aage '*' print karenge
            if (i > 1) {
                printf("*");
            }
            
            s = s * i; // Factorial calculate ho raha hai
            i--;
        }
        
        // 3. Loop khatam hone ke baad '=' aur final answer print kiya
        printf(" = %d\n", s); 
    }

    return 0;
}