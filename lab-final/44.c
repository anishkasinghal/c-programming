// A financial analyst uses a square covariance matrix to study the variability of different financial assets. The trace of a covariance matrix represents the sum of the individual asset variances. Write a C program to read an matrix and calculate its trace.

#include <stdio.h>

int main()
{
  int a[10][10], n, i, j, trace = 0;

  // Read the order of the matrix
  printf("Enter the order of the matrix: ");
  scanf("%d", &n);

  // Read matrix elements
  printf("Enter the elements of the matrix:\n");

  for (i = 0; i < n; i++)
  {
    for (j = 0; j < n; j++)
      scanf("%d", &a[i][j]);
  }

  // Calculate the trace
  for (i = 0; i < n; i++)
    trace += a[i][i];

  // Display the trace
  printf("Trace of the matrix = %d", trace);

  return 0;
}