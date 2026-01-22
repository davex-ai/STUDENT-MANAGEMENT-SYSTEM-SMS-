#include <stdio.h>
#include <string.h>

#define MAX_STUDENTS 100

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


Student students[MAX_STUDENTS];
int studentCount = 0;

int main() {

    printf("Hello, Welcome to the S.M.S!\n");
      int choice;

    do {
    showMenu();
    scanf("%d", &choice);

    switch (choice) {
        case 1: addStudent(); break;
        case 2: viewStudents(); break;
        case 3: updateStudent(); break;
        case 4: deleteStudent(); break;
        case 5: /* search display */ break;
        case 7: printf("Exit\n"); break;
    }
} while (choice != 7);


    return 0;
}
void showMenu() {
    printf("\nMenu:\n");
    printf("1. Add Student\n");
    printf("2. View Students\n");
    printf("3. Update Student\n");
    printf("4. Delete Student\n");
    printf("5. Search Student\n");
    printf("6. Log In as Admin\n");
    printf("7. Exit\n");
    printf("Choose an option: ");
}
void addStudent() {
    if (studentCount >= MAX_STUDENTS) {
        printf("Student limit reached\n");
        return;
    }

    Student s;

    printf("ID: ");
    scanf("%d", &s.id);

    if (searchStudentById(s.id) != -1) {
        printf("ID already exists\n");
        return;
    }

    printf("Name: ");
    scanf("%s", s.name);

    printf("Age: ");
    scanf("%d", &s.age);

    printf("Gender (0=MALE,1=FEMALE,2=OTHER): ");
    scanf("%d", (int*)&s.gender);

    printf("Class: ");
    scanf("%s", s.studentClass);

    printf("CGPA: ");
    scanf("%f", &s.cgpa);

    students[studentCount++] = s;
    saveAllToFile();

    printf("Student added successfully\n");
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

void viewStudents() {
    if (studentCount == 0) {
        printf("No students available\n");
        return;
    }

    printf("\nID  Name  Age  Gender  Class  CGPA\n");
    printf("----------------------------------\n");

    for (int i = 0; i < studentCount; i++) {
        printf("%d  %s  %d  %d  %s  %.2f\n",
            students[i].id,
            students[i].name,
            students[i].age,
            students[i].gender,
            students[i].studentClass,
            students[i].cgpa);
    }
}

int searchStudentById(int id) {
    for (int i = 0; i < studentCount; i++) {
        if (students[i].id == id) {
            return i;
        }
    }
    return -1;
}

void updateStudent() {
    int id;
    printf("Enter ID to update: ");
    scanf("%d", &id);

    int index = searchStudentById(id);
    if (index == -1) {
        printf("Student not found\n");
        return;
    }

    printf("New Name: ");
    scanf("%s", students[index].name);

    printf("New Age: ");
    scanf("%d", &students[index].age);

    printf("New CGPA: ");
    scanf("%f", &students[index].cgpa);

    saveAllToFile();
    printf("Student updated\n");
}

void deleteStudent() {
    int id;
    printf("Enter ID to delete: ");
    scanf("%d", &id);

    int index = searchStudentById(id);
    if (index == -1) {
        printf("Student not found\n");
        return;
    }

    for (int i = index; i < studentCount - 1; i++) {
        students[i] = students[i + 1];
    }

    studentCount--;
    saveAllToFile();

    printf("Student deleted\n");
}

