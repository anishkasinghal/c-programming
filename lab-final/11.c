// Write a C program to calculate sin(x) without using sin(). Use: sin(x) = x − x³/3! + x⁵/5! − x⁷/7! + … Accept the angle in degrees from keyboard.

#include <stdio.h>

int main()
{
  // Declaring the variables
  double degrees, x, term, sum, factorial;
  int i, j;
  
  // Taking input from user
  printf("\nEnter angle in degrees: ");
  scanf("%lf", &degrees);
  
  // Calculations
  x = degrees * 3.14159 / 180.0;
  sum = 0.0;
  
  for(i = 0; i <= 10; i++)
  {
    factorial = 1.0;
    term = 1.0;  
    
    for(j = 1; j <= (2*i + 1); j++)
    {
      factorial = factorial * j;
      term = term * x;
    }
    
    term = term / factorial;
    
    if(i % 2 == 0)
    {
      sum = sum + term;
    }
    else
    {
      sum = sum - term;
    }
  }
  
  printf("\nsin(%.2lf) = %lf\n", degrees, sum);
  
  return 0;
    
}