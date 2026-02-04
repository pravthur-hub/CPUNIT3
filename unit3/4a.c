//4a: Program to Allocate Memory Using malloc() and Display Values
#include <stdio.h>
#include <stdlib.h>
int main() {
    int *ptr = (int *)malloc(sizeof(int));
    if (ptr == NULL) {
        printf("Memory allocation failed\n");
        return -1;
    }
    *ptr = 10;
 printf("Value: %d\n", *ptr);
free(ptr);
    return 0;
}

result
Value: 10


=== Code Execution Successful ===