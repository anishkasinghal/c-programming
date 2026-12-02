#include <stdio.h>

int main()
{
  // Declare input variiables and classification variable
  int num1, num2;
  int slab;

  // Get input from user
  printf("\n========== CALCULATOR ==========\n");

  printf("Enter first number: \n");
  scanf("%d", &num1);

  printf("Enter second number: \n");
  scanf("%d", &num2);

  // Provide user the menu to choose from
  printf("\n ========== MENU ========== \n");
  printf("1 - Addition \n");
  printf("2 - Subtraction \n");
  printf("3 - Multiplication \n");
  printf("4 - Division(Quotient) \n");
  printf("5 -  Division(Remainder) \n");

  printf("Chosen Operation: \n");
  scanf("%d", &slab);

  // Using switch statement
  switch (slab)
  {
    case 1:
      printf("The sum of given numbers is %d\n", num1 + num2);
      break;
    case 2:
      printf("The difference of given numbers is %d\n", num1 - num2);
      break;
    case 3:
      printf("The product of given numbers is %d\n", num1 * num2);
      break;
    case 4:
      if (num2 != 0)
      {
        printf("The quotient of given numbers is %d\n", num1 / num2);
      }
      else
      {
        printf("Invalid Operation for given set of numbers");
        return 1;
      }
      break;
    case 5:
      if (num2 != 0)
      {
        printf("The remainder of given numbers is %d\n", num1 % num2);
      }
      else
      {
        printf("Invalid Operation for given set of numbers");
        return 1;
      }
      break;

    default:
      printf("Invalid menu number entered!");
      break;
  }
  return 0;
}