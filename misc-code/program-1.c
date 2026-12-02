/*

#include <stdio.h>
#include <math.h>

int main()
{
  // Declare Input Variables
  int num1, num2;
  char sign;

  // Input num1 and num2 from user's keyboard
  printf("Enter two numbers: \n");
  scanf("%d %d", &num1, &num2);

  // Input the operator sign from user
  printf("Enter the operation (+, *, -, /, %): \n");
  scanf(" %c", &sign);

  // Switch cases for different operators
  switch (sign)
  {
    case '+':
      printf("The sum of the given numbers is: %d\n", num1 + num2);
      break;

    case '*':
      printf("The product of the given numbers is: %d\n", num1 * num2);
      break;

    case '-':
      printf("The difference between first number and second number is: %d\n", num1 - num2);
      break;

    case '/':
      if (num2 != 0.0)
      {
      printf("The quotient of the given numbers is: %d\n", num1 / num2);
      }
      else
      {
        printf("ERROR: Invalid Operator for given set of numbers");
      }
      break;

    case '%':
      if (num2 != 0.0)
      {
      printf("The remainder of the given numbers is: %d\n", num1 % num2);
      }
      else
      {
        printf("ERROR: Invalid Operator for given set of numbers");
      }
      break;

    default:
      printf("Invalid Operator!!");
  }
  return 0;
}

*/

#include <stdio.h>
#include <math.h>

int main()
{
  // Input Variables
  int num1;
  // Menu Variable
  int menu;

  printf("Enter a integer: ");
  scanf("%d", &num1);

  printf("=============== MENU ===============\n");
  printf("1 - Check whether the number is positive/negative\n");
  printf("2 - Check whether the number is even/odd\n");
  printf("3 - Find the square of given number\n");
  printf("4 - Find the cube of given number\n");
  printf("5 - Exit\n");

  printf("Choose a menu-number based on the given options: ");
  scanf("%d", &menu);

  switch (menu)
  {
  case 1:
    if (num1 > 0)
    {
      printf("Number is Positive.");
    }
    else if (num1 < 0)
    {
      printf("Number is Negative.");
    }
    else
    {
      printf("Number is '0'");
    }
    break;

  case 2:
    if ((num1 % 2 == 0) && (num1 != 0))
    {
      printf("Number is even.");
    }
    else if (num1 == 0)
    {
      printf("Number is Zero.");
    }
    else
    {
      printf("Number is Odd.");
    }

    break;

  case 3:
    int square;
    square = num1 * num1;
    printf("Square of the number is %d\n", square);
    break;

  case 4:
    int cube;
    cube = num1 * num1 * num1;
    printf("Cube of the number is %d\n", cube);
    break;

  case 5:
    break;

  default:
    printf("Invalid Menu Number!");
    break;
  }
}