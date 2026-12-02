// Write a C program to store the marks of 4 students in 3 subjects using a 2-D matrix. Calculate the
// average marks of each student and identify the student who has the highest average. Requirements:
// 1. Store marks using float marks[4][3].
// 2. Accept marks for 4 students in 3 subjects from the user.
// 3. Calculate and display each student’s average marks.
// 4. Find and display the student number with the highest average.
// 5. Display all averages up to two decimal places

#include <stdio.h>

int main()
{
  float marks[4][3], avg[4], sum, maxavg;
  int i, j, maxstudent = 0;

  // Accept marks
  printf("Enter marks of 4 students in 3 subjects:\n");

  for (i = 0; i < 4; i++)
  {
    printf("Student %d:\n", i + 1);

    for (j = 0; j < 3; j++)
      scanf("%f", &marks[i][j]);
  }

  // Calculate averages
  for (i = 0; i < 4; i++)
  {
    sum = 0;

    for (j = 0; j < 3; j++)
      sum += marks[i][j];

    avg[i] = sum / 3.0;
  }

  // Display averages
  printf("\nAverage marks of each student:\n");

  for (i = 0; i < 4; i++)
    printf("Student %d: %.2f\n", i + 1, avg[i]);

  // Find the student with the highest average
  maxavg = avg[0];

  for (i = 1; i < 4; i++)
  {
    if (avg[i] > maxavg)
    {
      maxavg = avg[i];
      maxstudent = i;
    }
  }

  printf("\nStudent %d has the highest average (%.2f).",
        maxstudent + 1, maxavg);

  return 0;
}
