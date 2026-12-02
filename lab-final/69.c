// A company wants to analyze the salaries of its employees. Write a C program that accepts the salaries of ‘N’ employees in an array and performs the following operations using separate functions:
// 1. Calculate the average salary.
// 2. Find the highest and second-highest salaries.
// 3. Count the number of employees earning more than the average salary.
// 4. Calculate the percentage of employees earning below Rs. 30,000.
// 5. Display the salaries in descending order. (You can use another array)
// Input:
// Enter number of employees: 6
// Enter employee salaries:
// 25000 45000 35000 60000 30000 50000
// Output:
// Average Salary: Rs. 40833.33
// Highest Salary: Rs. 60000
// Second Highest Salary: Rs. 50000
// Employees earning above average: 3
// Employees earning below Rs. 30000: 1
// Percentage: 16.67%
// Salaries in Descending Order:
// 60000 50000 45000 35000 30000 25000

#include <stdio.h>

// Function declarations
float averageSalary(int salary[], int n);
void highestSecond(int salary[], int n);
int countAboveAverage(int salary[], int n, float avg);
float percentageBelow30000(int salary[], int n);
void sortDescending(int salary[], int n);

int main()
{
  int n, salary[100], i, count;
  float avg, percentage;

  printf("Enter number of employees: ");
  scanf("%d", &n);

  printf("Enter employee salaries:\n");
  for (i = 0; i < n; i++)
    scanf("%d", &salary[i]);

  avg = averageSalary(salary, n);
  printf("\nAverage Salary: Rs. %.2f", avg);

  highestSecond(salary, n);

  count = countAboveAverage(salary, n, avg);
  printf("\nEmployees earning above average: %d", count);

  percentage = percentageBelow30000(salary, n);
  printf("\nEmployees earning below Rs. 30000: %d",
         (int)(percentage * n / 100));
  printf("\nPercentage: %.2f%%", percentage);

  sortDescending(salary, n);

  return 0;
}

// Calculate average salary
float averageSalary(int salary[], int n)
{
  int i, sum = 0;

  for (i = 0; i < n; i++)
    sum += salary[i];

  return (float)sum / n;
}

// Find highest and second-highest distinct salaries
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

  printf("\nHighest Salary: Rs. %d", highest);

  if (second == -1)
    printf("\nSecond-highest distinct salary does not exist.");
  else
    printf("\nSecond Highest Salary: Rs. %d", second);
}

// Count employees earning more than average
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

// Calculate percentage of employees earning below Rs. 30000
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

// Sort salaries in descending order using another array
void sortDescending(int salary[], int n)
{
  int b[100], i, j, temp;

  // Copy original array
  for (i = 0; i < n; i++)
    b[i] = salary[i];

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

  printf("\nSalaries in Descending Order:\n");

  for (i = 0; i < n; i++)
    printf("%d ", b[i]);
}
