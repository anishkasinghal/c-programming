// Extend the C program of Q3 to display the following pattern using nested for loops:
// 1
// 2 3 2
// 3 4 5 4 3
// 4 5 6 7 6 5 4
// 5 6 7 8 9 8 7 6 5

#include <stdio.h>

int main()
{
  // Declare the required variables
  int i, j, k, n = 5, width;
  
  // Generate and print the pattern
  width = 18;
  
  for (i = 1; i <= n; i++)
  {
    width = width - 3;
    printf("\n%*d  ", width, i);
    
    for (j = 1; j < i; j++)
    {
      printf("%d  ", j + i);
    }  // End of inner-for-loop-1
    
    for (k = 1; k < i; k++)
    {
      printf("%d  ", ((j + i) - 1) - k);
    }  // End of inner-for-loop-2
  }  // End of outer-for-loop
  
  printf("\n");
  
  return 0;
}