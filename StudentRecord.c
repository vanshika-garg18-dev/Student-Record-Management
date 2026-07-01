#include <stdio.h>
#include <string.h>

#define MAX 100

struct Student {
    int rollNo;
    char name[50];
    float marks;
};

struct Student students[MAX];
int count = 0;

// Add Student
void addStudent() {
    printf("\nEnter Roll Number: ");
    scanf("%d", &students[count].rollNo);

    printf("Enter Name: ");
    scanf(" %[^\n]", students[count].name);

    printf("Enter Marks: ");
    scanf("%f", &students[count].marks);

    count++;
    printf("\nRecord Added Successfully!\n");
}

// Display Students
void displayStudents() {
    if(count == 0) {
        printf("\nNo Records Found!\n");
        return;
    }

    printf("\n---------------------------------------------\n");
    printf("Roll No\t\tName\t\tMarks\n");
    printf("---------------------------------------------\n");

    for(int i = 0; i < count; i++) {
        printf("%d\t\t%s\t\t%.2f\n",
               students[i].rollNo,
               students[i].name,
               students[i].marks);
    }
}

// Search Student
void searchStudent() {
    int roll;
    printf("\nEnter Roll Number to Search: ");
    scanf("%d", &roll);

    for(int i = 0; i < count; i++) {
        if(students[i].rollNo == roll) {
            printf("\nRecord Found!\n");
            printf("Roll No: %d\n", students[i].rollNo);
            printf("Name: %s\n", students[i].name);
            printf("Marks: %.2f\n", students[i].marks);
            return;
        }
    }

    printf("\nStudent Not Found!\n");
}

// Update Student
void updateStudent() {
    int roll;

    printf("\nEnter Roll Number to Update: ");
    scanf("%d", &roll);

    for(int i = 0; i < count; i++) {
        if(students[i].rollNo == roll) {

            printf("Enter New Name: ");
            scanf(" %[^\n]", students[i].name);

            printf("Enter New Marks: ");
            scanf("%f", &students[i].marks);

            printf("\nRecord Updated Successfully!\n");
            return;
        }
    }

    printf("\nStudent Not Found!\n");
}

// Delete Student
void deleteStudent() {
    int roll;

    printf("\nEnter Roll Number to Delete: ");
    scanf("%d", &roll);

    for(int i = 0; i < count; i++) {
        if(students[i].rollNo == roll) {

            for(int j = i; j < count - 1; j++) {
                students[j] = students[j + 1];
            }

            count--;
            printf("\nRecord Deleted Successfully!\n");
            return;
        }
    }

    printf("\nStudent Not Found!\n");
}

int main() {
    int choice;

    do {
        printf("\n\n===== STUDENT RECORD MANAGEMENT SYSTEM =====\n");
        printf("1. Add Student\n");
        printf("2. Display All Students\n");
        printf("3. Search Student\n");
        printf("4. Update Student\n");
        printf("5. Delete Student\n");
        printf("6. Exit\n");
        printf("Enter Your Choice: ");
        scanf("%d", &choice);

        switch(choice) {
            case 1:
                addStudent();
                break;

            case 2:
                displayStudents();
                break;

            case 3:
                searchStudent();
                break;

            case 4:
                updateStudent();
                break;

            case 5:
                deleteStudent();
                break;

            case 6:
                printf("\nThank You!\n");
                break;

            default:
                printf("\nInvalid Choice!\n");
        }

    } while(choice != 6);

    return 0;
}