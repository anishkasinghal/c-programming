#include <stdio.h>
#include <math.h>

int main()
{
  // Declare the input and classification variables
  int marks, slab;

  // Get the 'Marks' from the user's keyboard
  printf("Enter the Marks of the student: \n");
  scanf("%d", &marks);

  // Create 'slabs' based on the marks and also create invalid cases.
  if ((marks >= 0) && (marks < 40))
  {
    slab = 1;
  }

  else if ((marks >= 40) && (marks < 50))
  {
    slab = 2;
  }

  else if ((marks >= 50) && (marks < 60))
  {
    slab = 3;
  }

  else if ((marks >= 60) && (marks < 80))
  {
    slab = 4;
  }

  else if ((marks >= 80) && (marks <= 100))
  {
    slab = 5;
  }
  
  else 
  {
    printf("Invalid Input!!");
    return 1;
  }

  // Switch program to display the result
  switch (slab)
  {
    case 1:
      printf("The Student has FAILED! \n");
      break;

    case 2:
      printf("The Student has obtained THIRD DIVISION. \n");
      break;

    case 3:
      printf("The Student has obtained SECOND DIVISION. \n");
      break;

    case 4:
      printf("The Student has obtained FIRST DIVISION. \n");
      break;

    case 5:
      printf("The Student has obtained HONOURS! \n");
      break;

    default:
      break;
  }

  return 0;
}