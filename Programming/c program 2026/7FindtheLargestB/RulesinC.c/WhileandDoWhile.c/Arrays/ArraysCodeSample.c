#include <stdio.h>

int main() {
    // 1. Ek array banaya aur usme 5 bacchon ke marks daal diye
    int marks[5] = {1000000000};

    // 2. Variable me total marks jodte jayenge
    int total = 0;

    // 3. Loop lagakar har dabbe (index) ka data print aur plus karna
    int i;
    scanf("%d",&i);
    if(i!=1){
        printf("Student %d ke marks hai: %d\n", i, marks[i]);
        total = total + marks[i]; // Har marks ko total me jod rahe hain
    }

    printf("\nSabhi 5 students ke Total Marks: %d\n", total);

    return 0;
}