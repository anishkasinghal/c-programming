// Write a C program using structures that store details of students with student roll number, name, and CGPA. Take the inputs from the user at run-time and print the student details.

#include <stdio.h>

// Define structure
struct Student
{
  int rollNumber;
  char name[50];
  float CGPA;
};

int main()
{
  struct Student s;

  // Input student details
  printf("Enter student roll number: ");
  scanf("%d", &s.rollNumber);

  getchar();  // Consume newline character

  printf("Enter student name: ");
  fgets(s.name, sizeof(s.name), stdin);

  printf("Enter student CGPA: ");
  scanf("%f", &s.CGPA);

  // Display student details
  printf("\n----- Student Details -----\n");
  printf("Roll Number: %d\n", s.rollNumber);
  printf("Name: %s", s.name);
  printf("CGPA: %.2f\n", s.CGPA);

  return 0;
}