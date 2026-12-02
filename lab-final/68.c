// Write a C program to analyze the academic performance of N students in five subjects using a two-dimensional array. Perform the following operations using different functions:
// 1. Accept marks of N students in five subjects.
// 2. Calculate the total and average marks of each student.
// 3. Identify the student with the highest total marks.
// 4. Calculate the subject-wise average marks.
// 5. Identify the subject with the highest class average.
// 6. Count the number of students who have failed in at least one subject (marks below 40).
// Important conditions: -
// • Pass the two-dimensional marks array to separate functions.
// • Use pointer arguments to return the topper's roll number and highest total.
// • Do not perform calculations inside main () except input and function calls.

#include <stdio.h>

// Function declarations
void studentStats(int marks[][5], int n);
void highestStudent(int marks[][5], int n, int *roll, int *highest);
void subjectAverage(int marks[][5], int n);
int failedStudents(int marks[][5], int n);

int main()
{
  int n, marks[100][5], i, j;
  int roll, highest, failed;

  printf("Enter the number of students: ");
  scanf("%d", &n);

  printf("Enter marks of %d students in 5 subjects:\n", n);

  for (i = 0; i < n; i++)
  {
    printf("Student %d: ", i + 1);
    for (j = 0; j < 5; j++)
      scanf("%d", &marks[i][j]);
  }

  studentStats(marks, n);

  highestStudent(marks, n, &roll, &highest);
  printf("\nStudent with the highest total marks: Roll No. %d", roll);
  printf("\nHighest total marks: %d", highest);

  subjectAverage(marks, n);

  failed = failedStudents(marks, n);
  printf("\nNumber of students who failed in at least one subject: %d", failed);

  return 0;
}

// Calculate total and average marks of each student
void studentStats(int marks[][5], int n)
{
  int i, j, total;
  float avg;

  printf("\n--- Student-wise Performance ---\n");

  for (i = 0; i < n; i++)
  {
    total = 0;

    for (j = 0; j < 5; j++)
      total += marks[i][j];

    avg = (float)total / 5;

    printf("Student %d: Total = %d, Average = %.2f\n",
           i + 1, total, avg);
  }
}

// Identify the student with the highest total marks
// Pointer arguments are used to return roll number and highest total
void highestStudent(int marks[][5], int n, int *roll, int *highest)
{
  int i, j, total;

  *highest = 0;
  *roll = 0;

  for (i = 0; i < n; i++)
  {
    total = 0;

    for (j = 0; j < 5; j++)
      total += marks[i][j];

    if (total > *highest)
    {
      *highest = total;
      *roll = i + 1;
    }
  }
}

// Calculate subject-wise averages and identify the subject
// with the highest average
void subjectAverage(int marks[][5], int n)
{
  int i, j, total;
  float avg, highestAvg = 0;
  int highestSubject = 0;

  printf("\n--- Subject-wise Average Marks ---\n");

  for (j = 0; j < 5; j++)
  {
    total = 0;

    for (i = 0; i < n; i++)
      total += marks[i][j];

    avg = (float)total / n;

    printf("Subject %d: Average = %.2f\n", j + 1, avg);

    if (avg > highestAvg)
    {
      highestAvg = avg;
      highestSubject = j;
    }
  }

  printf("\nSubject with the highest class average: Subject %d",
        highestSubject + 1);
  printf("\nHighest class average: %.2f", highestAvg);
}

// Count students who have failed in at least one subject
void failedStudents(int marks[][5], int n)
{
  int i, j, count = 0, failed;

  for (i = 0; i < n; i++)
  {
    failed = 0;

    for (j = 0; j < 5; j++)
    {
      if (marks[i][j] < 40)
      {
        failed = 1;
        break;
      }
    }

    if (failed == 1)
      count++;
  }

  return count;
}