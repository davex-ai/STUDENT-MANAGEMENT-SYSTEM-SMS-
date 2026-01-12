#include <stdio.h>

int main() {
    typedef char String[50];

    struct Student {
        String name;
        int gpa;
    }Student;

    
    printf("Hello, Code::Blocks!\n");
    printf("Enter student name: ");
    scanf(" %s", Student.name);
    printf("Enter %s score ", Student.name);
    scanf("%d", &Student.gpa);
    printf("%s gpa score is %d", Student.name, Student.gpa);
    return 0;
}
 