// A sports academy organizes a tournament in which N teams participate in 4 matches. Write a C program to analyze the scores obtained by the teams using a two-dimensional array and separate functions. The program should perform the following operations:
// A. Accept the scores of N teams in 4 matches.
// B. Calculate the total and average score of each team.
// C. Identify the team with the highest total score.
// D. Calculate the average score obtained by all teams in each match.
// E. Identify the match in which the teams obtained the highest average score.
// F. Count the number of teams whose total score is below a given threshold entered by the user.
// Important conditions:
// - Pass the two-dimensional score array to separate functions.
// - Do not perform calculations inside main() except input and function calls.

#include <stdio.h>

// Function declarations
void teamStats(int score[][4], int n);
void highestTeam(int score[][4], int n);
void matchAverage(int score[][4], int n);
void countBelowThreshold(int score[][4], int n, int threshold);

int main()
{
  int n, score[100][4], i, j, threshold;

  // Accept number of teams
  printf("Enter the number of teams: ");
  scanf("%d", &n);

  // Accept scores of teams in 4 matches
  printf("Enter the scores of %d teams in 4 matches:\n", n);

  for (i = 0; i < n; i++)
  {
    printf("Team %d: ", i + 1);

    for (j = 0; j < 4; j++)
      scanf("%d", &score[i][j]);
  }

  // Perform the required operations
  teamStats(score, n);
  highestTeam(score, n);
  matchAverage(score, n);

  // Accept threshold
  printf("\nEnter the threshold for total score: ");
  scanf("%d", &threshold);

  countBelowThreshold(score, n, threshold);

  return 0;
}

// Function to calculate total and average score of each team
void teamStats(int score[][4], int n)
{
  int i, j, total;
  float avg;

  printf("\n--- Team-wise Total and Average Scores ---\n");

  for (i = 0; i < n; i++)
  {
    total = 0;

    for (j = 0; j < 4; j++)
      total += score[i][j];

    avg = (float)total / 4;

    printf("Team %d: Total = %d, Average = %.2f\n",
           i + 1, total, avg);
  }
}

// Function to identify the team with the highest total score
void highestTeam(int score[][4], int n)
{
  int i, j, total, maxTotal = 0, maxTeam = 0;

  for (i = 0; i < n; i++)
  {
    total = 0;

    for (j = 0; j < 4; j++)
      total += score[i][j];

    if (total > maxTotal)
    {
      maxTotal = total;
      maxTeam = i;
    }
  }

  printf("\nTeam with the highest total score: Team %d", maxTeam + 1);
  printf("\nHighest total score: %d", maxTotal);
}

// Function to calculate average score of each match
// and identify the match with the highest average
void matchAverage(int score[][4], int n)
{
  int i, j, total;
  float avg, maxAvg = 0;
  int maxMatch = 0;

  printf("\n--- Match-wise Average Scores ---\n");

  for (j = 0; j < 4; j++)
  {
    total = 0;

    for (i = 0; i < n; i++)
      total += score[i][j];

    avg = (float)total / n;

    printf("Match %d: Average = %.2f\n", j + 1, avg);

    if (avg > maxAvg)
    {
      maxAvg = avg;
      maxMatch = j;
    }
  }

  printf("\nMatch with the highest average score: Match %d",
        maxMatch + 1);
  printf("\nHighest match average: %.2f", maxAvg);
}

// Function to count teams whose total score is below threshold
void countBelowThreshold(int score[][4], int n, int threshold)
{
  int i, j, total, count = 0;

  for (i = 0; i < n; i++)
  {
    total = 0;

    for (j = 0; j < 4; j++)
      total += score[i][j];

    if (total < threshold)
      count++;
  }

  printf("\nNumber of teams with total score below %d: %d",
        threshold, count);
}