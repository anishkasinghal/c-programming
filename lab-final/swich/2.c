// Write a C program to calculate an electricity bill according to the number of units consumed. The program must demonstrate the use of a switch statement to select one of five tariff ranges.

#include <stdio.h>

int main()
{
  // Declare input variables
    int unit, slab;
  // Declare output variables
    int bill;
  
  // Take input from user's keyboard
    printf("\nEnter the total electricity consumed(in units): ");
    scanf("%d", &unit);
  
  // Validating and creating if...else statement
    if (unit < 0)
    {
      printf("ERROR: Invalid Input!:");
      return 1;
    }
    else if ((unit >= 0) && (unit <= 50))
    {
      slab = 1;
    }
    else if (unit <= 100)
    {
      slab = 2;
    }
    else if (unit <= 200)
    {
      slab = 3;
    }
    else if (unit <= 300)
    {
      slab = 4;
    }
    else
    {
      slab = 5;
    }

  // Creating Switch Statement for the different cases
    switch (slab)
    {
      case 1:
        bill = unit * 2;
        break; 
      case 2:
        bill = (50 * 2) + ((unit - 50)* 3);
        break;
      case 3:
        bill = (50 * 2) + (50 * 3) + ((unit - 100)* 4);
        break;
      case 4:
        bill = (50 * 2) + (50 * 3) + (100 * 4) + ((unit - 200)* 5);
        break;
      case 5:
        bill = (50 * 2) + (50 * 3) + (100 * 4) + (100 * 5) + ((unit - 300) * 6);
        break;
    }

  // Displaying the result
  printf("\nYour monthly electricity bill is Rs. %d\n", bill);

  return 0; 
}