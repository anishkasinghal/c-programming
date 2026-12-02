// Write a C program to display the following pattern using nested for loops:
// 1
// 2 3
// 3 4 5
// 4 5 6 7
// 5 6 7 8 9

#include <stdio.h>

int main()
{
  // Declare the required variables
  int i, j, n= 5;
  
  // Generate and print the pattern
  for (i = 1; i <= n; i++)
  {
    printf("\n%5d  ", i);
    for (j = 1; j < i; j++)
    {
      printf("%d  ", (j + i));
    }  //End of inner-for-loop 
  }  // End of outer-for-loop
  
  printf("\n");
  
  return 0;
}