// Write a C program that generates the Fibonacci series up to a given term using recursion. The program should include the following functions:
// a) int fibonacci(int n): Calculates and returns the nth term in the Fibonacci series using recursion.
// b) void displayFibonacciSeries(int n): Displays the Fibonacci series up to the nth term.
// In your main function, prompt the user to enter a positive integer representing the term up to which they want to generate the Fibonacci series. Then, use the displayFibonacciSeries function to display the series.
// Note
// a) You can assume that the user will enter a positive integer.
// b) The Fibonacci series starts with 0 and 1, and each subsequent term is the sum of the two preceding terms.
// c) The fibonacci function should be implemented using recursion to calculate the nth term.
// d) The displayFibonacciSeries function should use the fibonacci function to generate and display the series.

#include <stdio.h>

// Function declarations
int fibonacci(int n);
void displayFibonacciSeries(int n);

int main()
{
  int n;

  printf("Enter the number of terms: ");
  scanf("%d", &n);

  displayFibonacciSeries(n);

  return 0;
}

// Recursive function to calculate nth Fibonacci term
int fibonacci(int n)
{
  if (n == 0)
    return 0;

  if (n == 1)
    return 1;

  return fibonacci(n - 1) + fibonacci(n - 2);
}

// Display Fibonacci series
void displayFibonacciSeries(int n)
{
  int i;

  printf("\nFibonacci series: ");

  for (i = 0; i < n; i++)
    printf("%d ", fibonacci(i));
}
