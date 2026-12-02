// Create the following Student Database:
// Roll_No  Name   Subject Marks
// 1        Aman   Maths   85
// 2        Ravi   English 65
// 3        Priya  Science 92
// 4        Neha   Maths   78
// 5        Karan  Science 88
// 6        Simran English 45
// 7        Mohit  Maths   90
// Write a C program to perform:
// a) Print all student details whose marks are greater than or equal to 80.
// b) Print all Roll Numbers of students whose subject is &quot;Maths&quot;.
// c) Print the names of students whose Roll Numbers are odd.

#include <stdio.h>
#include <string.h>

#define N 7

struct Student
{
  int rollNo;
  char name[50];
  char subject[50];
  int marks;
};

int main()
{
  struct Student s[N] =
  {
    {1, "Aman", "Maths", 85},
    {2, "Ravi", "English", 65},
    {3, "Priya", "Science", 92},
    {4, "Neha", "Maths", 78},
    {5, "Karan", "Science", 88},
    {6, "Simran", "English", 45},
    {7, "Mohit", "Maths", 90}
  };

  int i;

  // (a) Display students with marks >= 80
  printf("\nStudents with marks greater than or equal to 80:\n");

  for (i = 0; i < N; i++)
  {
    if (s[i].marks >= 80)
    {
      printf("\nRoll Number: %d", s[i].rollNo);
      printf("\nName: %s", s[i].name);
      printf("\nSubject: %s", s[i].subject);
      printf("\nMarks: %d\n", s[i].marks);
    }
  }

  // (b) Display roll numbers of students studying Maths
  printf("\nRoll Numbers of students studying Maths:\n");

  for (i = 0; i < N; i++)
  {
    if (strcmp(s[i].subject, "Maths") == 0)
      printf("%d\n", s[i].rollNo);
  }

  // (c) Display names of students with odd roll numbers
  printf("\nNames of students with odd Roll Numbers:\n");

  for (i = 0; i < N; i++)
  {
    if (s[i].rollNo % 2 != 0)
      printf("%s\n", s[i].name);
  }

  return 0;
}
