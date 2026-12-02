// You are tasked with creating a program that analyses student exam scores. Write a C program that does the following:
// 1. Reads the number of students and their exam scores from the user.
// 2. Stores the exam scores in an integer array.
// 3. Calculates and displays the following statistics by passing above array into a function:
// - The average exam score.
// - The highest exam score.
// - The lowest exam score.
// - The number of students who scored above the average.
// Ensure that your program includes appropriate user prompts and input validation (e.g., ensuring that the number of students is not negative). You may assume a maximum number of students.

#include <stdio.h>

// Function declaration
void analyseScores(int score[], int n);

int main()
{
  int n, score[100], i;

  printf("Enter the number of students: ");
  scanf("%d", &n);

  // Input validation
  if (n <= 0 || n > 100)
  {
    printf("Invalid number of students!");
    return 0;
  }

  printf("Enter the exam scores:\n");
  for (i = 0; i < n; i++)
    scanf("%d", &score[i]);

  analyseScores(score, n);

  return 0;
}

// Calculate and display the required statistics
void analyseScores(int score[], int n)
{
  int i, highest, lowest, count = 0, sum = 0;
  float avg;

  highest = score[0];
  lowest = score[0];

  // Calculate sum, highest and lowest scores
  for (i = 0; i < n; i++)
  {
    sum += score[i];

    if (score[i] > highest)
      highest = score[i];

    if (score[i] < lowest)
      lowest = score[i];
  }

  avg = (float)sum / n;

  // Count students scoring above average
  for (i = 0; i < n; i++)
  {
    if (score[i] > avg)
      count++;
  }

  // Display statistics
  printf("\nAverage exam score: %.2f", avg);
  printf("\nHighest exam score: %d", highest);
  printf("\nLowest exam score: %d", lowest);
  printf("\nStudents scoring above average: %d", count);
}