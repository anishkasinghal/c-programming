#include <stdio.h>

int main()
{
  // Declare input variables
  float num1, num2, num3;

  // Get input from user
  printf("Enter three numbers: \n");
  scanf("%f %f %f", &num1, &num2, &num3);

  if ((num1 <= num2) && (num1 <= num3))
  {
    if (num3 < num2)
    {
      printf("The Smallest number is %.2f\n", num1);
      printf("The Largest number is %.2f\n", num2);
    }
    else
    {
      printf("The Smallest number is %.2f\n", num1);
      printf("The Largest number is %.2f\n", num3);
    }
  }
  else if ((num2 <= num1) && (num2 <= num3))
  {
    if (num3 < num1)
    {
      printf("The Smallest number is %.2f\n", num2);
      printf("The Largest number is %.2f\n", num1);
    }
    else
    {
      printf("The Smallest number is %.2f\n", num2);
      printf("The Largest number is %.2f\n", num3);
    }
  }
  else
  {
    if (num2 < num1)
    {
      printf("The Smallest number is %.2f\n", num3);
      printf("The Largest number is %.2f\n", num1);
    }
    else
    {
      printf("The Smallest number is %.2f\n", num3);
      printf("The Largest number is %.2f\n", num2);
    }
  }

  return 0;
}