// Define a structure Department containing department name and department code. Define another structure Employee containing employee ID, name, basic salary, and a Department structure variable. Write a C program to perform the following operations:
// a) Accept the details of an employee, including department information, in main().
// b) Write a function displayEmployee() that accepts the employee structure and displays all employee details, including department information.
// c) Write a function increaseSalary() that accepts the address of the employee structure and increases the employee's basic salary by 15%.
// d) Display the updated employee details in main().

#include <stdio.h>

// Structure to store department details
struct Department
{
  char departmentName[50];
  int departmentCode;
};

// Structure to store employee details
struct Employee
{
  int employeeID;
  char name[50];
  float basicSalary;
  struct Department department;
};

// Function prototypes
void displayEmployee(struct Employee e);
void increaseSalary(struct Employee *e);

int main()
{
  struct Employee e;

  // Accept employee details
  printf("Enter Employee ID: ");
  scanf("%d", &e.employeeID);

  printf("Enter Employee Name: ");
  scanf(" %[^\n]", e.name);

  printf("Enter Basic Salary: ");
  scanf("%f", &e.basicSalary);

  printf("Enter Department Name: ");
  scanf(" %[^\n]", e.department.departmentName);

  printf("Enter Department Code: ");
  scanf("%d", &e.department.departmentCode);

  // Display original employee details
  printf("\n========== EMPLOYEE DETAILS ==========\n");
  displayEmployee(e);

  // Increase salary by 15%
  increaseSalary(&e);

  // Display updated employee details in main
  printf("\n========== UPDATED EMPLOYEE DETAILS ==========\n");

  printf("\nEmployee ID: %d", e.employeeID);
  printf("\nEmployee Name: %s", e.name);
  printf("\nBasic Salary: %.2f", e.basicSalary);
  printf("\nDepartment Name: %s", e.department.departmentName);
  printf("\nDepartment Code: %d\n", e.department.departmentCode);

  return 0;
}

// Function to display employee details
void displayEmployee(struct Employee e)
{
  printf("\nEmployee ID: %d", e.employeeID);
  printf("\nEmployee Name: %s", e.name);
  printf("\nBasic Salary: %.2f", e.basicSalary);
  printf("\nDepartment Name: %s", e.department.departmentName);
  printf("\nDepartment Code: %d\n", e.department.departmentCode);
}

// Function to increase salary by 15%
void increaseSalary(struct Employee *e)
{
  e->basicSalary = e->basicSalary * 1.15;
}
