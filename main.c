#include <stdio.h>

int main() {
    typedef char String[50];

    struct Student {
        String name;
        // String name;
    }Student;

    
    printf("Hello, Code::Blocks!\n");
    printf("Enter student name: ");
    scanf(" %s", Student.name);
    printf("You name is: %s", Student.name);
    return 0;
}
 