// The meteorological department records the daily rainfall (in millimeters) for N days. Write a C program that accepts the rainfall values in a one-dimensional array and performs the following operations using separate functions:
// A. Calculate the total and average rainfall.
// B. Find the day with the maximum and minimum rainfall.
// C. Count the number of days with no rainfall.
// D. Count the number of days on which rainfall was above the daily average.
// E. Display the rainfall values in descending order using another array.
// Sample Input:
// Enter number of days: 6
// Enter rainfall values:
// 12 0 25 8 30 15
// Expected Output:
// Total Rainfall: 90 mm
// Average Rainfall: 15.00 mm
// Maximum Rainfall: 30 mm (Day 5)
// Minimum Rainfall: 0 mm (Day 2)
// Days with no rainfall: 1
// Days with above-average rainfall: 2
// Rainfall in Descending Order:
// 30 25 15 12 8 0

#include <stdio.h>

// Function declarations
int totalRainfall(float rain[], int n);
float averageRainfall(float rain[], int n);
void maxMinRainfall(float rain[], int n);
int noRainDays(float rain[], int n);
int aboveAverage(float rain[], int n, float avg);
void sortDescending(float rain[], int n);

int main()
{
  int n, i, total, noRain, above;
  float rain[100], avg;

  // Accept number of days
  printf("Enter number of days: ");
  scanf("%d", &n);

  // Accept rainfall values
  printf("Enter rainfall values:\n");

  for (i = 0; i < n; i++)
    scanf("%f", &rain[i]);

  // Calculate total and average rainfall
  total = totalRainfall(rain, n);
  avg = averageRainfall(rain, n);

  printf("\nTotal Rainfall: %.0f mm", (float)total);
  printf("\nAverage Rainfall: %.2f mm", avg);

  // Find maximum and minimum rainfall
  maxMinRainfall(rain, n);

  // Count days with no rainfall
  noRain = noRainDays(rain, n);
  printf("\nDays with no rainfall: %d", noRain);

  // Count days with above-average rainfall
  above = aboveAverage(rain, n, avg);
  printf("\nDays with above-average rainfall: %d", above);

  // Display rainfall in descending order
  sortDescending(rain, n);

  return 0;
}

// Function to calculate total rainfall
int totalRainfall(float rain[], int n)
{
  int i;
  float total = 0;

  for (i = 0; i < n; i++)
    total += rain[i];

  return total;
}

// Function to calculate average rainfall
float averageRainfall(float rain[], int n)
{
  int i;
  float total = 0;

  for (i = 0; i < n; i++)
    total += rain[i];

  return total / n;
}

// Function to find maximum and minimum rainfall
void maxMinRainfall(float rain[], int n)
{
  int i, maxDay = 0, minDay = 0;
  float max = rain[0], min = rain[0];

  for (i = 1; i < n; i++)
  {
    if (rain[i] > max)
    {
      max = rain[i];
      maxDay = i;
    }

    if (rain[i] < min)
    {
      min = rain[i];
      minDay = i;
    }
  }

  printf("\nMaximum Rainfall: %.0f mm (Day %d)", max, maxDay + 1);
  printf("\nMinimum Rainfall: %.0f mm (Day %d)", min, minDay + 1);
}

// Function to count days with no rainfall
int noRainDays(float rain[], int n)
{
  int i, count = 0;

  for (i = 0; i < n; i++)
  {
    if (rain[i] == 0)
      count++;
  }

  return count;
}

// Function to count days with above-average rainfall
int aboveAverage(float rain[], int n, float avg)
{
  int i, count = 0;

  for (i = 0; i < n; i++)
  {
    if (rain[i] > avg)
      count++;
  }

  return count;
}

// Function to sort rainfall in descending order
void sortDescending(float rain[], int n)
{
  float b[100], temp;
  int i, j;

  // Copy rainfall values into another array
  for (i = 0; i < n; i++)
    b[i] = rain[i];

  // Bubble sort in descending order
  for (i = 0; i < n - 1; i++)
  {
    for (j = 0; j < n - 1 - i; j++)
    {
      if (b[j] < b[j + 1])
      {
        temp = b[j];
        b[j] = b[j + 1];
        b[j + 1] = temp;
      }
    }
  }

  // Display sorted rainfall values
  printf("\nRainfall in Descending Order:\n");

  for (i = 0; i < n; i++)
    printf("%.0f ", b[i]);
}