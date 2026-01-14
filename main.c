#include <stdio.h>

typedef char String[30];
typedef int Num[20];
typedef enum{ MALE, FEMALE, OTHER} Gender;

typedef struct {
    Num id;
    String name;
    Num gpa;
    Gender gender;
    String class;
    String cgpa;
    
}Student;
int main() {
    printf("Hello, Welcome to the S.M.S!\n");
    Num choice;
    printf("Pick an option\n1. 1. Add Student\n2. View Students\n3. Search Student\n4. Update Student\n5. Delete Student\n6. Exit: ");
    scanf("%d", choice);
    switch (choice)
    {
    case 1:
    
        break;
    
    default:
        break;
    }
    return 0;
}
 