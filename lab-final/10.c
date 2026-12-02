// Write a C program to display first five perfect numbers. A perfect number is a positive integer that is equal to the sum of all its proper divisors, excluding the number itself.

#include <stdio.h>

int main()
{
  // Declaring the Variables
  long long num = 1, i, sum;
  int count = 0;
  
  // Computing and Displaying the output
  printf("\nThe First five perfect numbers are: \n");
  
  while (count < 5)
  {
    sum = 0;
    for(i = 1; i < num; i++)
    {
      if(num % i == 0)
      {
        sum = sum + i;
      }
    }
    
    if(sum == num)
    {
      printf("%lld\n", num);
      count++;
    }
    
    num ++;
  }
  
  return 0;
}