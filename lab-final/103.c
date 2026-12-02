// Write a C program to store and display details of 5 students using an array of structures.
// Write a C program using structures to compare two dates.

#include <stdio.h>

struct Student
{
  int rollNumber;
  char name[50];
  float marks;
};

int main()
{
  struct Student s[5];
  int i;

  // Input student details
  for (i = 0; i < 5; i++)
  {
    printf("\nEnter details of Student %d:\n", i + 1);

    printf("Enter Roll Number: ");
    scanf("%d", &s[i].rollNumber);

    printf("Enter Name: ");
    scanf(" %[^\n]", s[i].name);

    printf("Enter Marks: ");
    scanf("%f", &s[i].marks);
  }

  // Display student details
  printf("\n========== STUDENT DETAILS ==========\n");

  for (i = 0; i < 5; i++)
  {
    printf("\nStudent %d:", i + 1);
    printf("\nRoll Number: %d", s[i].rollNumber);
    printf("\nName: %s", s[i].name);
    printf("\nMarks: %.2f\n", s[i].marks);
  }

  return 0;
}


#include <stdio.h>

struct Date
{
  int day;
  int month;
  int year;
};

int main()
{
  struct Date d1, d2;

  // Input first date
  printf("Enter the first date (DD MM YYYY): ");
  scanf("%d %d %d", &d1.day, &d1.month, &d1.year);

  // Input second date
  printf("Enter the second date (DD MM YYYY): ");
  scanf("%d %d %d", &d2.day, &d2.month, &d2.year);

  // Compare the dates
  if (d1.year < d2.year)
    printf("\nFirst date is earlier.");
  else if (d1.year > d2.year)
    printf("\nSecond date is earlier.");

  else if (d1.month < d2.month)
    printf("\nFirst date is earlier.");
  else if (d1.month > d2.month)
    printf("\nSecond date is earlier.");

  else if (d1.day < d2.day)
    printf("\nFirst date is earlier.");
  else if (d1.day > d2.day)
    printf("\nSecond date is earlier.");

  else
    printf("\nBoth dates are equal.");

  return 0;
}