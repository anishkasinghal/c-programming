// Write a C program to declare the result of a student as per the given policy below. Take input: the total marks obtained out of 100. Use of switch statement

#include <stdio.h>

int main()
{
  // Declare Variables
    int marks, slab;

  // Get the marks input from user
    printf("\nEnter the marks of the student: ");
    scanf("%d", &marks);

  // Check for invalid cases
    if ((marks < 0) || (marks > 100))
    {
    printf("ERROR: Invalid Input!\n");
    return 1;
    }

  // Create slabs
    slab = marks/10;

  // Switch program to display the result
    switch (slab)
    {
      case 0:
      case 1:
      case 2:
      case 3:
        printf("\nThe student has FAILED!\n");
        break;

      case 4:
        printf("\nThe student has obtained THIRD DIVISION.\n");
        break;

      case 5:
        printf("\nThe student has obtained SECOND DIVISION.\n");
        break;

      case 6:
      case 7:
      case 8:
        printf("\nThe student has obtained HONOURS!\n");
        break;

      case 9:
      case 10:
        printf("\nThe student has obtained HONOURS!\n");
        break;

      default:
      printf("ERROR: Invalid slab!\n");
      break;
    }

  return 0;
}