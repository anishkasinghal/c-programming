// A weather monitoring station records temperature and humidity readings for multiple cities over N days. Define the following structures:
// A. DailyRecord: Day number, maximum temperature, minimum temperature, and humidity.
// B. City: City name, number of recorded days, and an array of daily records (maximum 7 days).
// Operations:
// 1. Accept weather records for N cities.
// 2. Calculate the average maximum temperature for each city.
// 3. Calculate the average humidity for each city.
// 4. Identify the city with the highest average maximum temperature.
// 5. Find the day with the highest temperature across all cities.
// 6. Count the number of days on which humidity exceeded 80%.

// Input:
// Number of cities: 2
// Number of days: 3
// City: Jaipur
// Day 1: Max Temp: 35 Min Temp: 24 Humidity: 60
// Day 2: Max Temp: 38 Min Temp: 25 Humidity: 75
// Day 3: Max Temp: 40 Min Temp: 26 Humidity: 85
// City: Delhi
// Day 1: Max Temp: 32 Min Temp: 23 Humidity: 82
// Day 2: Max Temp: 36 Min Temp: 25 Humidity: 78
// Day 3: Max Temp: 39 Min Temp: 27 Humidity: 88

// Output:
// Jaipur:
// Average Maximum Temperature: 37.67
// Delhi:
// Average Maximum Temperature: 35.67
// Highest Average Temperature: Jaipur
// Highest Recorded Temperature: 40 (Jaipur, Day 3)
// Days with Humidity above 80%: 3

#include <stdio.h>

#define MAX_CITIES 50
#define MAX_DAYS 7

// Structure to store daily weather details
struct DailyRecord
{
  int dayNumber;
  float maxTemp;
  float minTemp;
  float humidity;
};

// Structure to store city details
struct City
{
  char cityName[50];
  int nDays;
  struct DailyRecord records[MAX_DAYS];
  float avgMaxTemp;
  float avgHumidity;
};

int main()
{
  struct City c[MAX_CITIES];
  int n, i, j;
  int highestCity = 0;
  int hottestCity = 0, hottestDay = 0;
  int humidityCount = 0;
  float sumMaxTemp, sumHumidity;
  float highestTemp;

  printf("Enter the number of cities: ");
  scanf("%d", &n);

  if (n <= 0 || n > MAX_CITIES)
  {
    printf("\nInvalid number of cities!");
    return 0;
  }

  // Input weather records for each city
  for (i = 0; i < n; i++)
  {
    printf("\nEnter City Name: ");
    scanf(" %[^\n]", c[i].cityName);

    printf("Enter the number of recorded days (maximum 7): ");
    scanf("%d", &c[i].nDays);

    if (c[i].nDays <= 0 || c[i].nDays > MAX_DAYS)
    {
      printf("\nInvalid number of days!");
      return 0;
    }

    sumMaxTemp = 0;
    sumHumidity = 0;

    printf("\nWeather records for %s:\n", c[i].cityName);

    for (j = 0; j < c[i].nDays; j++)
    {
      printf("\nDay %d:\n", j + 1);

      printf("Enter Day Number: ");
      scanf("%d", &c[i].records[j].dayNumber);

      printf("Enter Maximum Temperature: ");
      scanf("%f", &c[i].records[j].maxTemp);

      printf("Enter Minimum Temperature: ");
      scanf("%f", &c[i].records[j].minTemp);

      printf("Enter Humidity: ");
      scanf("%f", &c[i].records[j].humidity);

      sumMaxTemp = sumMaxTemp + c[i].records[j].maxTemp;
      sumHumidity = sumHumidity + c[i].records[j].humidity;

      // Count days with humidity above 80%
      if (c[i].records[j].humidity > 80)
        humidityCount++;
    }

    // Calculate averages for the city
    c[i].avgMaxTemp = sumMaxTemp / c[i].nDays;
    c[i].avgHumidity = sumHumidity / c[i].nDays;
  }

  // Display average maximum temperature and humidity
  printf("\n========== CITY WEATHER SUMMARY ==========\n");

  for (i = 0; i < n; i++)
  {
    printf("\n%s:", c[i].cityName);

    printf("\nAverage Maximum Temperature: %.2f",
          c[i].avgMaxTemp);

    printf("\nAverage Humidity: %.2f%%\n",
          c[i].avgHumidity);
  }

  // Find city with highest average maximum temperature
  for (i = 1; i < n; i++)
  {
    if (c[i].avgMaxTemp > c[highestCity].avgMaxTemp)
      highestCity = i;
  }

  printf("\nHighest Average Temperature: %s (%.2f)",
        c[highestCity].cityName,
        c[highestCity].avgMaxTemp);

  // Find highest recorded temperature across all cities
  highestTemp = c[0].records[0].maxTemp;

  for (i = 0; i < n; i++)
  {
    for (j = 0; j < c[i].nDays; j++)
    {
      if (c[i].records[j].maxTemp > highestTemp)
      {
        highestTemp = c[i].records[j].maxTemp;
        hottestCity = i;
        hottestDay = j;
      }
    }
  }

  printf("\nHighest Recorded Temperature: %.2f (%s, Day %d)",
        highestTemp,
        c[hottestCity].cityName,
        c[hottestCity].records[hottestDay].dayNumber);

  // Display number of days with humidity above 80%
  printf("\nDays with Humidity above 80%%: %d",
        humidityCount);

  return 0;
}