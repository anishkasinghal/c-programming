// gcc program-1.c -o program-1.exe
// ./program-1.exe

// ========================================= CODE-1 ================================================

/* 
#include <stdio.h>
#include <math.h>

//Define the mathematical constant PI using a preprossessor macro.
#define PI 3.141159

int main()
{
  // Declaration of input variables
  float radius, height;

  //Declaration of output variables
  float curvedSurfaceArea, totalSurfaceArea, volume;

  // Take Input for Radius of cylinder from user's keyboard
  printf("Enter radius for Cylinder: ");
  scanf("%f", &radius);

  //Print Error in case user inputs a negative radius
  if (radius <=0)
  {
    printf("Invalid Radius input!");
    return 1;
  }

  // Take Input for Height of cylinder from user's keyboard
  printf("Enter height for Cylinder: ");
  scanf("%f", &height);

  // Print Error in case user inputs a negative height
  if (height <= 0)
  {
    printf("Invalid Height input!");
    return 1;
  }

  //Mathematical Formulae Application
  curvedSurfaceArea = 2 * PI * radius * height;
  totalSurfaceArea = 2 * PI * radius * (radius + height);
  volume = PI * radius * radius * height;

  //Print Results on user's screen
  printf("============================== RESULT DECLARATION ==============================");
  printf("The Curved Surface Area is %.2f\n", curvedSurfaceArea);
  printf("The Total Surface Area is %.2f\n", totalSurfaceArea);
  printf("The Volume is %.2f\n", volume);

  return 0;
}
//End of Main Function.
*/


// ========================================= CODE-2 ================================================


// #include <stdio.h>

// int main()
// {
//   //'puts' can also be used for printing single line strings instead of the usual printf.
//   puts("Hello World!!!");
//   return 0;
// }


// ========================================= CODE-3 ================================================

#include <stdio.h>
#include <math.h>

int main()
{
  float num1, num2, num3, num4;

  // Read 4 real-numbers from the user
  printf("Enter four real-numbers: ");
  scanf("%f %f %f %f", &num1, &num2, &num3, &num4);

  // Determine the lowest number
  if ((num1 <= num2) && 
  (num1 <= num3) && 
  (num1 <= num4))
  {
    printf("The lowest number is: %.2f\n", num1);
  }

  else if ((num2 <= num1) && 
  (num2 <= num3) && 
  (num2 <= num4))
  { 
    printf("The lowest number is: %.2f\n", num2);
  }

  else if ((num3 <= num1) && 
  (num3 <= num2) && 
  (num3 <= num4))
  { 
    printf("The lowest number is: %.2f\n", num3);
  }

  else
  { 
    printf("The lowest number is: %.2f\n", num4);
  }

  return 0;
}