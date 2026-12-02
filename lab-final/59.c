// A company wants to analyze the salaries of its employees. Write a C program that accepts the salaries of ‘N’ employees in an array and performs the following operations using separate functions:
// 1. Calculate the average salary.
// 2. Find the highest and second-highest salaries.
// 3. Count the number of employees earning more than the average salary.
// 4. Calculate the percentage of employees earning below Rs. 30,000.
// 5. Display the salaries in descending order. (You can use another array)

#include <stdio.h>

// Function declarations
float average(int salary[], int n);
void highestSecond(int salary[], int n);
int countAboveAverage(int salary[], int n, float avg);
float percentageBelow30000(int salary[], int n);
void sortDescending(int salary[], int n);

int main()
{
  int n, salary[100], i;
  float avg, percentage;
  int count;

  // Accept the number of employees
  printf("Enter the number of employees: ");
  scanf("%d", &n);

  // Accept salaries
  printf("Enter the salaries of employees:\n");

  for (i = 0; i < n; i++)
    scanf("%d", &salary[i]);

  // Calculate average salary
  avg = average(salary, n);
  printf("\nAverage salary: Rs. %.2f", avg);

  // Find highest and second-highest salaries
  highestSecond(salary, n);

  // Count employees earning above average
  count = countAboveAverage(salary, n, avg);
  printf("\nNumber of employees earning above average: %d", count);

  // Calculate percentage earning below Rs. 30,000
  percentage = percentageBelow30000(salary, n);
  printf("\nPercentage of employees earning below Rs. 30000: %.2f%%",
         percentage);

  // Display salaries in descending order
  sortDescending(salary, n);

  return 0;
}

// Function to calculate average salary
float average(int salary[], int n)
{
  int i, sum = 0;

  for (i = 0; i < n; i++)
    sum += salary[i];

  return (float)sum / n;
}

// Function to find highest and second-highest distinct salaries
void highestSecond(int salary[], int n)
{
  int i, highest, second;

  if (n < 2)
  {
    printf("\nSecond-highest salary cannot be determined.");
    return;
  }

  highest = salary[0];
  second = -1;

  for (i = 1; i < n; i++)
  {
    if (salary[i] > highest)
    {
      second = highest;
      highest = salary[i];
    }
    else if (salary[i] < highest && salary[i] > second)
    {
      second = salary[i];
    }
  }

  printf("\nHighest salary: Rs. %d", highest);

  if (second == -1)
    printf("\nSecond-highest distinct salary does not exist.");
  else
    printf("\nSecond-highest salary: Rs. %d", second);
}

// Function to count employees earning above average
int countAboveAverage(int salary[], int n, float avg)
{
  int i, count = 0;

  for (i = 0; i < n; i++)
  {
    if (salary[i] > avg)
      count++;
  }

  return count;
}

// Function to calculate percentage earning below Rs. 30000
float percentageBelow30000(int salary[], int n)
{
  int i, count = 0;

  for (i = 0; i < n; i++)
  {
    if (salary[i] < 30000)
      count++;
  }

  return (float)count / n * 100;
}

// Function to sort salaries in descending order
void sortDescending(int salary[], int n)
{
  int b[100], i, j, temp;

  // Copy salaries into another array
  for (i = 0; i < n; i++)
    b[i] = salary[i];

  // Sort the copied array in descending order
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

  // Display sorted salaries
  printf("\nSalaries in descending order:\n");

  for (i = 0; i < n; i++)
    printf("%d\t", b[i]);
}