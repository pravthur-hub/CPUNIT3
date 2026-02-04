//3d: Passing Array of Structures to a Function
#include <stdio.h>
typedef struct {
    int id;
    char name[20];
} Student;
void displayStudents(Student s[], int size) {
    for (int i = 0; i < size; i++) {
        printf("ID: %d, Name: %s\n", s[i].id, s[i].name);
    }
}
int main() {
    Student students[3] = {
        {101, "prav"},
        {102, "vij"},
        {103, "amb"}
    };
    printf("Student Records:\n");
    displayStudents(students, 3);
    return 0;
}

result
Student Records:
ID: 101, Name: prav
ID: 102, Name: vij
ID: 103, Name: amb

