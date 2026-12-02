// Write a C program using a structure named Employee containing: Employee ID, Full name, Basic salary, HRA, DA, Gross salary, Performance rating (out of 10)
// Requirements:
// 1. Declare a single structure variable and a pointer to the structure.
// 2. Accept all employee details at runtime using the structure pointer.
// 3. Calculate HRA as 20% of basic salary and DA as 15% of basic salary. Calculate gross salary.
// 4. Display all employee details using the pointer and -> operator.
// 5. Assign a performance category based on rating: 9–10: Excellent, 7–8: Very Good, 5–6: Good, Below 5: Needs Improvement
// 6. Calculate and display the annual gross salary.

#include <stdio.h>
#include <string.h>

struct Employee
{
  int employeeID;
  char fullName[50];
  float basicSalary, HRA, DA, grossSalary;
  float rating;
  char performanceCategory[30];
};

int main()
{
  struct Employee e;
  struct Employee *ptr = &e;
  float annualGrossSalary;

  // Input employee details using structure pointer
  printf("Enter Employee ID: ");
  scanf("%d", &ptr->employeeID);

  printf("Enter Full Name: ");
  scanf(" %[^\n]", ptr->fullName);

  printf("Enter Basic Salary: ");
  scanf("%f", &ptr->basicSalary);

  printf("Enter Performance Rating (out of 10): ");
  scanf("%f", &ptr->rating);

  // Calculate HRA and DA
  ptr->HRA = 0.20 * ptr->basicSalary;
  ptr->DA = 0.15 * ptr->basicSalary;

  // Calculate Gross Salary
  ptr->grossSalary = ptr->basicSalary + ptr->HRA + ptr->DA;

  // Assign performance category
  if (ptr->rating >= 9 && ptr->rating <= 10)
    strcpy(ptr->performanceCategory, "Excellent");
  else if (ptr->rating >= 7)
    strcpy(ptr->performanceCategory, "Very Good");
  else if (ptr->rating >= 5)
    strcpy(ptr->performanceCategory, "Good");
  else
    strcpy(ptr->performanceCategory, "Needs Improvement");

  // Calculate annual gross salary
  annualGrossSalary = ptr->grossSalary * 12;

  // Display employee details using structure pointer
  printf("\n===== EMPLOYEE DETAILS =====\n");
  printf("Employee ID: %d\n", ptr->employeeID);
  printf("Full Name: %s\n", ptr->fullName);
  printf("Basic Salary: Rs. %.2f\n", ptr->basicSalary);
  printf("HRA: Rs. %.2f\n", ptr->HRA);
  printf("DA: Rs. %.2f\n", ptr->DA);
  printf("Gross Salary: Rs. %.2f\n", ptr->grossSalary);
  printf("Performance Rating: %.1f/10\n", ptr->rating);
  printf("Performance Category: %s\n", ptr->performanceCategory);
  printf("Annual Gross Salary: Rs. %.2f\n", annualGrossSalary);

  return 0;
}
