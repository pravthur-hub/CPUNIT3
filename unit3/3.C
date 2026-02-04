//Program 3a: Program to Store and Display Multiple Student Records Using Array of Structures
#include <stdio.h>
typedef struct {
    int id;
    char name[20];
} Student;
int main() {
    Student s[2] = {{101, "PRAV"}, {102, "VIJ"}};
    for (int i = 0; i < 2; i++) {
        printf("ID: %d, Name: %s\n", s[i].id, s[i].name);
    }
    return 0;
}

RESULT
ID: 101, Name: PRAV
ID: 102, Name: VIJ


=== Code Execution Successful ===