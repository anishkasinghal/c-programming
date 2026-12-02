// Create a calculator that takes two values from the user and perform the following operations.
// ====== CALCULATOR MENU======
// 1. Add
// 2. Subtract
// 3. Multiply
// 4. Divide
// 5. Exit
// Conditions:
// - Use functions for each operation.

#include <stdio.h>

// Function declarations
float add(float a, float b);
float subtract(float a, float b);
float multiply(float a, float b);
float divide(float a, float b);

int main()
{
  float a, b, result;
  int choice;

  do
  {
    printf("\n\n====== CALCULATOR MENU ======");
    printf("\n1. Add");
    printf("\n2. Subtract");
    printf("\n3. Multiply");
    printf("\n4. Divide");
    printf("\n5. Exit");

    printf("\nEnter your choice: ");
    scanf("%d", &choice);

    if (choice >= 1 && choice <= 4)
    {
      printf("Enter two values: ");
      scanf("%f %f", &a, &b);
    }

    switch (choice)
    {
      case 1:
        result = add(a, b);
        printf("\nResult: %.2f", result);
        break;

      case 2:
        result = subtract(a, b);
        printf("\nResult: %.2f", result);
        break;

      case 3:
        result = multiply(a, b);
        printf("\nResult: %.2f", result);
        break;

      case 4:
        if (b == 0)
          printf("\nDivision by zero is not allowed!");
        else
        {
          result = divide(a, b);
          printf("\nResult: %.2f", result);
        }
        break;

      case 5:
        printf("\nExiting calculator...");
        break;

      default:
        printf("\nInvalid choice! Please try again.");
    }

  } while (choice != 5);

  return 0;
}

// Addition
float add(float a, float b)
{
  return a + b;
}

// Subtraction
float subtract(float a, float b)
{
  return a - b;
}

// Multiplication
float multiply(float a, float b)
{
  return a * b;
}

// Division
float divide(float a, float b)
{
  return a / b;
}
