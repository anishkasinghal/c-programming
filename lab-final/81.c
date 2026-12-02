// A college has 50 students, each with marks in five subjects. Write functions to:
//  Calculate total marks.
//  Calculate percentage.
//  Determine grades.
//  Find the topper.
//  Display students who failed.

#include <stdio.h>

#define STUDENTS 50
#define SUBJECTS 5

// Function declarations
void calculateTotal(int marks[][SUBJECTS], int total[], int n);
void calculatePercentage(int total[], float percentage[], int n);
void determineGrades(int marks[][SUBJECTS], float percentage[], int n);
void findTopper(int total[], int n);
void displayFailed(int marks[][SUBJECTS], int n);

int main()
{
  int marks[STUDENTS][SUBJECTS];
  int total[STUDENTS];
  float percentage[STUDENTS];
  int i, j;

  // Input marks
  for (i = 0; i < STUDENTS; i++)
  {
    printf("\nEnter marks of Student %d:\n", i + 1);

    for (j = 0; j < SUBJECTS; j++)
    {
      printf("Subject %d: ", j + 1);
      scanf("%d", &marks[i][j]);
    }
  }

  // Calculate total marks
  calculateTotal(marks, total, STUDENTS);

  // Calculate percentages
  calculatePercentage(total, percentage, STUDENTS);

  // Determine grades
  determineGrades(marks, percentage, STUDENTS);

  // Find topper
  findTopper(total, STUDENTS);

  // Display failed students
  displayFailed(marks, STUDENTS);

  return 0;
}

// Calculate total marks of each student
void calculateTotal(int marks[][SUBJECTS], int total[], int n)
{
  int i, j;

  for (i = 0; i < n; i++)
  {
    total[i] = 0;

    for (j = 0; j < SUBJECTS; j++)
      total[i] += marks[i][j];
  }
}

// Calculate percentage of each student
void calculatePercentage(int total[], float percentage[], int n)
{
  int i;

  for (i = 0; i < n; i++)
    percentage[i] = (float)total[i] / SUBJECTS;
}

// Determine grades of students
void determineGrades(int marks[][SUBJECTS], float percentage[], int n)
{
  int i, j, failed;

  printf("\n--- STUDENT GRADES ---\n");

  for (i = 0; i < n; i++)
  {
    failed = 0;

    for (j = 0; j < SUBJECTS; j++)
    {
      if (marks[i][j] < 40)
      {
        failed = 1;
        break;
      }
    }

    printf("\nStudent %d: %.2f%% - Grade ",
           i + 1, percentage[i]);

    if (failed == 1)
      printf("F");
    else if (percentage[i] >= 90)
      printf("A");
    else if (percentage[i] >= 80)
      printf("B");
    else if (percentage[i] >= 70)
      printf("C");
    else if (percentage[i] >= 60)
      printf("D");
    else
      printf("E");
  }
}

// Find the topper
void findTopper(int total[], int n)
{
  int i, topper = 0;

  for (i = 1; i < n; i++)
  {
    if (total[i] > total[topper])
      topper = i;
  }

  printf("\n\n--- TOPPER ---");
  printf("\nStudent: %d", topper + 1);
  printf("\nTotal Marks: %d", total[topper]);
  printf("\nPercentage: %.2f%%", (float)total[topper] / SUBJECTS);
}

// Display students who failed
void displayFailed(int marks[][SUBJECTS], int n)
{
  int i, j, failed;

  printf("\n\n--- FAILED STUDENTS ---\n");

  for (i = 0; i < n; i++)
  {
    failed = 0;

    for (j = 0; j < SUBJECTS; j++)
    {
      if (marks[i][j] < 40)
      {
        failed = 1;
        break;
      }
    }

    if (failed == 1)
      printf("Student %d\n", i + 1);
  }
}