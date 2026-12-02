
#include <stdio.h>

// Structure to store student details
struct Student {
    int roll;
    char name[50];
    float marks;
};

// Function to add a student
void addStudent() {
    struct Student s;

    FILE *fp = fopen("students.txt", "a");

    if (fp == NULL) {
        printf("Error opening file!\n");
        return;
    }

    printf("\nEnter Roll Number: ");
    scanf("%d", &s.roll);

    printf("Enter Student Name: ");
    scanf("%49s", s.name);

    printf("Enter Marks: ");
    scanf("%f", &s.marks);

    fprintf(fp, "%d %s %.2f\n",
            s.roll, s.name, s.marks);

    fclose(fp);

    printf("\nStudent added successfully!\n");
}

// Function to display all students
void displayStudents() {
    struct Student s;

    FILE *fp = fopen("students.txt", "r");

    if (fp == NULL) {
        printf("\nNo student records found!\n");
        return;
    }

    printf("\n===== STUDENT RECORDS =====\n");

    while (fscanf(fp, "%d %49s %f",
                  &s.roll, s.name, &s.marks) == 3) {

        printf("\nRoll Number: %d\n", s.roll);
        printf("Name: %s\n", s.name);
        printf("Marks: %.2f\n", s.marks);
    }

    fclose(fp);
}

// Function to search for a student
void searchStudent() {
    struct Student s;
    int roll, found = 0;

    FILE *fp = fopen("students.txt", "r");

    if (fp == NULL) {
        printf("\nNo records found!\n");
        return;
    }

    printf("\nEnter Roll Number to search: ");
    scanf("%d", &roll);

    while (fscanf(fp, "%d %49s %f",
                  &s.roll, s.name, &s.marks) == 3) {

        if (s.roll == roll) {
            printf("\nStudent Found!\n");
            printf("Roll Number: %d\n", s.roll);
            printf("Name: %s\n", s.name);
            printf("Marks: %.2f\n", s.marks);

            found = 1;
            break;
        }
    }

    if (found == 0) {
        printf("\nStudent not found!\n");
    }

    fclose(fp);
}

// Main function
int main() {
    int choice;

    do {
        printf("\n===== STUDENT RECORD MANAGEMENT =====\n");
        printf("1. Add Student\n");
        printf("2. Display Students\n");
        printf("3. Search Student\n");
        printf("4. Exit\n");

        printf("\nEnter your choice: ");
        scanf("%d", &choice);

        switch (choice) {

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
                printf("\nThank you for using the system!\n");
                break;

            default:
                printf("\nInvalid choice! Try again.\n");
        }

    } while (choice != 4);

    return 0;
}
