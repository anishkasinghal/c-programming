#include <stdio.h>

int main()
{
  // Declaring the variables
  float distance, temperature;
  int menu;

  // Taking menu input from user
  printf("\n ========== UNIT CONVERTER ========== \n");
  printf(" 1 - Kilometers to meters\n");
  printf(" 2 - Meters to kilometers\n");
  printf(" 3 - Celsius to Fahrenheit\n");
  printf(" 4 - Fahrenheit to Celsius\n");

  printf("Choose an option: \n");
  scanf("%d", &menu);

  // Creating the switch for our menu
  switch (menu)
  {
    case 1:
      printf("Enter distance in kilometers: \n");
      scanf("%f", &distance);

      // Check for invalid input
      if(distance >= 0)
      {
        printf("Distance in meters = %.2fm\n", distance * 1000.00);
      }
      else
      {
        printf("Invalid Input!");
        return 1;
      }
      break;

    case 2:
      printf("Enter distance in meters: \n");
      scanf("%f", &distance);

      // Check for invalid input
      if (distance >= 0)
      {
        printf("Distance in kilometers = %.2fkm\n", distance / 1000.00);
      }
      else
      {
        printf("Invalid Input!");
        return 1;
      }
      break;

    case 3:
      printf("Enter temperature in Celsius: \n");
      scanf("%f", &temperature);

      // Check for invalid input
      if (temperature >= -273.15)
      {
        printf("Temperature in Fahrenheit = %.2f°F\n", (temperature * 1.8) + 32.00);
      }
      else
      {
        printf("Invalid Input!");
        return 1;
      }
      break;

    case 4:
      printf("Enter temperature in Fahrenheit: \n");
      scanf("%f", &temperature);

      // Check for invalid input
      if (temperature >= -459.67)
      {
        printf("Temperature in Celsius = %.2f°C\n", (temperature - 32) * 5.0 / 9.0);
      }
      else
      {
        printf("Invalid Input!");
        return 1;
      }
      break;

    default:
      printf("Invalid Menu Number!!");
      break;
    }
  return 0;
}