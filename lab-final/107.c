// Write a C program to add two complex numbers using structures.
// Write a C program to store student details along with date of birth using nested structures.

#include <stdio.h>

struct Complex
{
  float real;
  float imaginary;
};

int main()
{
  struct Complex c1, c2, sum;

  // Input first complex number
  printf("Enter the real and imaginary parts of the first complex number: ");
  scanf("%f %f", &c1.real, &c1.imaginary);

  // Input second complex number
  printf("Enter the real and imaginary parts of the second complex number: ");
  scanf("%f %f", &c2.real, &c2.imaginary);

  // Add the two complex numbers
  sum.real = c1.real + c2.real;
  sum.imaginary = c1.imaginary + c2.imaginary;

  // Display the result
  printf("\nSum = %.2f + %.2fi\n", sum.real, sum.imaginary);

  return 0;
}

#include <stdio.h>

struct Date
{
  int day;
  int month;
  int year;
};

struct Student
{
  int rollNo;
  char name[50];
  float marks;
  struct Date dob;
};

int main()
{
  struct Student s;

  // Input student details
  printf("Enter Roll Number: ");
  scanf("%d", &s.rollNo);

  printf("Enter Name: ");
  scanf(" %[^\n]", s.name);

  printf("Enter Marks: ");
  scanf("%f", &s.marks);

  // Input date of birth
  printf("Enter Date of Birth (DD MM YYYY): ");
  scanf("%d %d %d", &s.dob.day, &s.dob.month, &s.dob.year);

  // Display student details
  printf("\n--- Student Details ---\n");
  printf("Roll Number: %d\n", s.rollNo);
  printf("Name: %s\n", s.name);
  printf("Marks: %.2f\n", s.marks);
  printf("Date of Birth: %02d/%02d/%04d\n",
        s.dob.day, s.dob.month, s.dob.year);

  return 0;
}
