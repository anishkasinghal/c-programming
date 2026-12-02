// Write a C program to display the first N terms of the following series:
// 2, 5, 10, 17, 26, 37, 50…….. N terms

#include <stdio.h>

int main()
{
  // Declare required variables
  int n, i, term;
  
  // Input number of terms
  printf("\nEnter number of terms: ");
  scanf("%d", &n);
  
  // Validate input
  if (n <= 0)
  {
    printf("\nInvalid Input!\n");
    return 1;
  }
  
  // Generate and print the series
  for (i = 1; i <= n; i++)
  {
    term = (i * i) + 1;
    printf("%d  ", term);
  }
  
  printf("\n");
  
  return 0;
}