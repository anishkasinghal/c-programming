// Write a C program to display all prime numbers between, say m and n. Where m and n will be taken as input. Also count the number of primes between the given range.

#include <stdio.h>

int main()
{
  // Declaring the required variables
  int m, n, i, j, flag, count = 0;
  
  // Taking input from the user
  printf("\nEnter m and n: ");
  scanf("%d %d", &m, &n);
  
  // Validating the input
  if ((m < 0) || (n < 0) || (m > n))
  {
    printf("\nInvlid Input!\n");
    return 1;
  }
  
  // Computing and displaying the result
  printf("\nPrime Numbers between %d and % d are: \n", m, n);
  
  for(i = m; i <= n; i++)
  {
    if (i < 2)
    {
    continue;
    }
    
    flag = 1;
    
    for(j = 2; j < i; j++)
    {
      if(i % j == 0)
      {
        flag = 0;
        break;
      }
    }
    
    if(flag == 1)
    {
      printf("%d\n", i);
      count ++;
    }
  }
  printf("\nNumber of primes = %d\n", count);
  return 0;
}