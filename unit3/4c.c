//4c:Program to Resize Previously Allocated Memory Using realloc
#include <stdio.h>
#include <stdlib.h>
int main() 
{
    int *arr = (int *)calloc(3, sizeof(int));
    arr[0] = 10;
    arr[1] = 20;
    arr[2] = 30;
    printf("%d %d %d\n", arr[0], arr[1], arr[2]);
    free(arr);
    return 0;
}

result
10 20 30
