#include <stdio.h>
#include <string.h>

struct Employee {
    int id;
    char name[50];
    char dept[30];
    float salary;
};

struct Employee emp[100];   
int count = 0;              

// Add Employee
void add() {
    printf("\n--- Add Employee ---\n");

    printf("Enter Employee ID: ");
    scanf("%d", &emp[count].id);

    printf("Enter Name: ");
    scanf("%s", emp[count].name);

    printf("Enter Department: ");
    scanf("%s", emp[count].dept);

    printf("Enter Salary: ");
    scanf("%f", &emp[count].salary);

    count++;

    printf("Employee Added Successfully!\n");
}

// Display Employees
void display() {
    if (count == 0) {
        printf("\nNo Employees Available.\n");
        return;
    }

    printf("\n--- Employee List ---\n");
    for (int i = 0; i < count; i++) {
        printf("\nID: %d\n", emp[i].id);
        printf("Name: %s\n", emp[i].name);
        printf("Department: %s\n", emp[i].dept);
        printf("Salary: %.2f\n", emp[i].salary);
    }
}

// Search Employee
void search() {
    int searchID, found = 0;

    printf("\nEnter Employee ID to Search: ");
    scanf("%d", &searchID);

    for (int i = 0; i < count; i++) {
        if (emp[i].id == searchID) {
            printf("\nEmployee Found:\n");
            printf("ID: %d\n", emp[i].id);
            printf("Name: %s\n", emp[i].name);
            printf("Department: %s\n", emp[i].dept);
            printf("Salary: %.2f\n", emp[i].salary);
            found = 1;
            break;
        }
    }

    if (!found)
        printf("\nEmployee Not Found.\n");
}

// Update Employee
void update() {
    int updateID, found = 0;

    printf("\nEnter Employee ID to Update: ");
    scanf("%d", &updateID);

    for (int i = 0; i < count; i++) {
        if (emp[i].id == updateID) {
            printf("Enter New Name: ");
            scanf("%s", emp[i].name);

            printf("Enter New Department: ");
            scanf("%s", emp[i].dept);

            printf("Enter New Salary: ");
            scanf("%f", &emp[i].salary);

            printf("\nEmployee Updated Successfully!\n");
            found = 1;
            break;
        }
    }

    if (!found)
        printf("\nEmployee Not Found.\n");
}

// Delete Employee
void delete() {
    int deleteID, found = 0;

    printf("\nEnter Employee ID to Delete: ");
    scanf("%d", &deleteID);

    for (int i = 0; i < count; i++) {
        if (emp[i].id == deleteID) {

            // Shift records left
            for (int j = i; j < count - 1; j++) {
                emp[j] = emp[j + 1];
            }

            count--;
            printf("\nEmployee Deleted Successfully!\n");
            found = 1;
            break;
        }
    }

    if (!found)
        printf("\nEmployee Not Found.\n");
}

// Main Menu
int main() {
    int choice;

    while (1) {
        printf("\n===== Employee Management System =====\n");
        printf("1. Add Employee\n");
        printf("2. Display Employees\n");
        printf("3. Search Employee\n");
        printf("4. Update Employee\n");
        printf("5. Delete Employee\n");
        printf("6. Exit\n");

        printf("Enter Choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1: add(); break;
            case 2: display(); break;
            case 3: search(); break;
            case 4: update(); break;
            case 5: delete(); break;
            case 6:
                printf("\nExiting Program...\n");
                return 0;

            default:
                printf("\nInvalid Choice. Try Again!\n");
        }
    }
}
