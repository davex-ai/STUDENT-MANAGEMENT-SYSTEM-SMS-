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

void loadFromFile();
void saveAllToFile();

void addStudent();
void viewStudents();
int  searchStudentById(int id);
void updateStudent();
void deleteStudent();


int main() {
    Student pupil;
    char students[][50] = {};
    printf("Hello, Welcome to the S.M.S!\n");
      int choice;

    do {
        showMenu();
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                addStudent();
                break;
            case 6:
                adminLogin();
                break;
            case 7:
                printf("Goodbye!\n");
                break;
            default:
                printf("Invalid option\n");
        } 
    } while (choice != 7);

    return 0;
}
void addStudent() {
    Student s;

    printf("Enter ID: ");
    scanf("%d", &s.id);

    printf("Enter Name: ");
    scanf("%s", s.name);

    printf("Enter Age: ");
    scanf("%d", &s.age);

    printf("Enter Gender (0=MALE,1=FEMALE,2=OTHER): ");
    scanf("%d", (int*)&s.gender);

    printf("Enter Class: ");
    scanf("%s", s.studentClass);

    printf("Enter CGPA: ");
    scanf("%f", &s.cgpa);

    while (s.cgpa > 5.0 || s.cgpa < 0) {
        printf("Enter valid CGPA: ");
        scanf("%f", &s.cgpa);
    }

    saveStudentToFile(s);
}
void saveStudentToFile(Student s) {
    FILE *file = fopen("students.txt", "a");
    if (file == NULL) {
        printf("Error opening file!\n");
        return;
    }
    fprintf(file, "%d,%s,%d,%d,%s,%.2f\n", s.id, s.name, s.age, s.gender, s.studentClass, s.cgpa);
    fclose(file);   
        printf("Student saved successfully\n");
            
}

void adminLogin() {
    char username[20], password[20];

    printf("Username: ");
    scanf("%s", username);

    printf("Password: ");
    scanf("%s", password);

    if (strcmp(username, "admin") == 0 &&
        strcmp(password, "admin123") == 0) {
        printf("Logged in as Admin\n");
    } else {
        printf("Invalid credentials\n");
    }
}

void loadFromFile() {
    FILE *fp = fopen("student.txt", "r");
    if (fp == NULL) return;

    while (fscanf(fp, "%d %s %d %d %s %f",
           &students[studentCount].id,
           students[studentCount].name,
           &students[studentCount].age,
           &students[studentCount].gender,
           students[studentCount].studentClass,
           &students[studentCount].cgpa) != EOF) {
        studentCount++;
    }

    fclose(fp);
}
