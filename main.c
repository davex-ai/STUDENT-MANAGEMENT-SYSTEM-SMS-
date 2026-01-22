#include <stdio.h>
#include <string.h>

typedef enum{ MALE, FEMALE, OTHER} Gender;

typedef struct {
    int id;
    char name[30];
    int age;
    Gender gender;
    char studentClass[20];
    float cgpa;
} Student;

void showMenu();
void addStudent();
void saveStudentToFile(Student s);
void adminLogin();

int main() {
    Student pupil;
    char students[][50] = {};
    printf("Hello, Welcome to the S.M.S!\n");
    int choice;
    printf("Pick an option\n1. 1. Add Student\n2. View Students\n3. Search Student\n4. Update Student\n5. Delete Student\n6. Log In as Admin\n7. Exit: ");
    scanf("%d", &choice);
    switch (choice)
    {
    case 1:
    printf("Note max no of student you can enter is 20\nEnter Student Name: ");
    scanf(" %s", &pupil.name);
    printf("Enter Student cgpa: ");
    scanf("%f", &pupil.cgpa);
     while (pupil.cgpa > 5.0) {
        printf("Enter Valid Student cgpa: ");
        scanf("%f", &pupil.cgpa);
    } 
    int g;
    printf("Enter Student Gender(0=MALE, 1=FEMAILE, 2=OTHER): ");
    scanf("%d", &g);
    pupil.gender = g;
    printf("Enter Student age: ");
    scanf("%d", &pupil.age);
    while (pupil.age < 0) {
        printf("Enter Valid Student age: ");
        scanf("%d", &pupil.age);
    }  
    
    printf("Enter Student Class: ");
    scanf(" %s", &pupil.studentClass);
    FILE *pFile = fopen("student.txt", "a");
    
    fprintf(pFile, "%s %d %d %d %.2f\n", pupil.name,
        pupil.id,
        pupil.age,
        pupil.gender,
        pupil.cgpa );
    printf("New file created");
    fclose(pFile);
    break;
    case 2:
        // for (int i = 0; i < pupil; i++)
        // {
        //     /* code */
        // }
        
    break;

    case 6:
    char username[10]; char password[10];
    printf("Enter your username: ");
    scanf("%s", &username);
    printf("Enter your password: ");
    scanf("%s", &password);
     if (strcmp(username, "admin") != 0 || strcmp(password, "admin123") != 0) {
        printf("Incorrect username and passsword");
    }   
    printf("Logged In as Admin");    
    break;
    
    default:
        break;
    }
    return 0;
}