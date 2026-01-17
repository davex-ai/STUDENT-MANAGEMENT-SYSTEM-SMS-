#include <stdio.h>
#include <string.h>

typedef char String[30];
typedef int Num;
typedef enum{ MALE, FEMALE, OTHER} Gender;

typedef struct {
    Num id;
    String name;
    Num age;
    Gender gender;
    String studentClass;
    float cgpa;
    
}Student;
int main() {
    Student pupil;
    char students[][50] = {};
    printf("Hello, Welcome to the S.M.S!\n");
    login('dave', 'dev123');
    int choice;
    printf("Pick an option\n1. 1. Add Student\n2. View Students\n3. Search Student\n4. Update Student\n5. Delete Student\n6. Exit: ");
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
    saveToFile(&pupil);
    break;
    case 2:

    break;
    
    default:
        break;
    }
    return 0;
}
void saveToFile(Student *student){
    FILE *pFile = fopen("student.txt", "a");
    
    fprintf(pFile, "%s %d %d %d %.2f\n", student->name,
        student->id,
        student->age,
        student->gender,
        student->cgpa );
    printf("New file created");
    fclose(pFile);
}

void login(char username[10], char password[10]){
    if (strcmp(username, "dave") != 0 || strcmp(password, "dev123") != 0) {
        printf("Incorrect username and passsword");
    }   
}

void filterName(char name[]){
    if (!name) {
        printf("invalid input");
    } else{
        for (int i = 0; i < len(pupils); i++)
        {
            if (name == pupil.name)
            {
                return name;
            }
        }
        
        
    }
    

}
 
