// Create the following Patient database using structure:
// Patient_ID Patient_Name Bill_Amount Ward
// 501 A 15000 General
// 502 B 25000 ICU
// 503 C 18000 Private
// 504 D 30000 ICU
// 505 E 25000 General
// 506 F 12000 Private
// 507 G 18000 General
// 508 H 35000 ICU
// Write a C program to perform the following operations:
// a) Display all patient information whose ward is &quot;ICU&quot;.
// b) Display the information of the patient(s) having the highest bill amount.
// c) Display the information of patients having common bill amounts.

#include <stdio.h>
#include <string.h>

struct Patient
{
  int Patient_ID;
  char Patient_Name[50];
  float Bill_Amount;
  char Ward[50];
};

int main()
{
  struct Patient p[8] = {
    {501, "A", 15000, "General"},
    {502, "B", 25000, "ICU"},
    {503, "C", 18000, "Private"},
    {504, "D", 30000, "ICU"},
    {505, "E", 25000, "General"},
    {506, "F", 12000, "Private"},
    {507, "G", 18000, "General"},
    {508, "H", 35000, "ICU"}
  };

  int i, j, maxIndex = 0;

  // a) Display patients in ICU
  printf("\nPatients admitted to ICU:\n");

  for (i = 0; i < 8; i++)
  {
    if (strcmp(p[i].Ward, "ICU") == 0)
    {
      printf("%d\t%s\t%.2f\t%s\n",
            p[i].Patient_ID,
            p[i].Patient_Name,
            p[i].Bill_Amount,
            p[i].Ward);
    }
  }

  // b) Display patient(s) with the highest bill amount
  for (i = 1; i < 8; i++)
  {
    if (p[i].Bill_Amount > p[maxIndex].Bill_Amount)
      maxIndex = i;
  }

  printf("\nPatient(s) with the highest bill amount:\n");

  for (i = 0; i < 8; i++)
  {
    if (p[i].Bill_Amount == p[maxIndex].Bill_Amount)
    {
      printf("%d\t%s\t%.2f\t%s\n",
            p[i].Patient_ID,
            p[i].Patient_Name,
            p[i].Bill_Amount,
            p[i].Ward);
    }
  }

  // c) Display patients with common bill amounts
  printf("\nPatients with common bill amounts:\n");

  for (i = 0; i < 8; i++)
  {
    for (j = i + 1; j < 8; j++)
    {
      if (p[i].Bill_Amount == p[j].Bill_Amount)
      {
        printf("%d\t%s\t%.2f\t%s\n",
              p[i].Patient_ID,
              p[i].Patient_Name,
              p[i].Bill_Amount,
              p[i].Ward);

        printf("%d\t%s\t%.2f\t%s\n",
              p[j].Patient_ID,
              p[j].Patient_Name,
              p[j].Bill_Amount,
              p[j].Ward);
      }
    }
  }

  return 0;
}