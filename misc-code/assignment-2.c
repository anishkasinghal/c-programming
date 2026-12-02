#include <stdio.h>
#include <math.h>

int main()
{
  // Declare the input variable
  int units;
  int slab;
  //Declare the output variables
  float bill;

  // Take input from user's keyboard
  printf("Enter the total electricity consumed (in units): \n");
  scanf("%d", &units);

  if (units < 0)
  {
    printf("Invalid Input");
    return 1;
  }
  else if ((units >= 0) && (units <= 50))
  {
    slab = 1;
  }
  else if ((units >= 51) && (units <= 100))
  {
    slab = 2;
  }
  else if ((units >= 101) && (units <= 200))
  {
    slab = 3;
  }
  else if ((units >= 201) && (units <= 300))
  {
    slab = 4;
  }
  else 
  {
    slab = 5;
  }

  switch (slab)
  {
    case 1:
      bill = units * 2.0;
      printf("Your monthly electricity bill is %.2f Rupees\n", bill);
      break;

    case 2:
      bill = (50.0 * 2.0) + ((units - 50.0) * 3.0);
      printf("Your monthly electricity bill is %.2f Rupees\n", bill);
      break;

    case 3:
      bill = (50.0 * 2.0) + (50.0 * 3.0) + ((units - 100.0) * 4.0);
      printf("Your monthly electricity bill is %.2f Rupees\n", bill);
      break;

    case 4:
      bill = (50 * 2.0) + (50.0 * 3.0) + (100.0 * 4.0) + ((units - 200) * 5.0);
      printf("Your monthly electricity bill is %.2f Rupees\n", bill);
      break;

    case 5:
      bill = (50 * 2.0) + (50.0 * 3.0) + (100.0 * 4.0) + (100.0 * 5.0) + ((units - 300) * 6.0);
      printf("Your monthly electricity bill is %.2f Rupees\n", bill);
      break;

    default:
      break;
  }
  
  return 0;
}