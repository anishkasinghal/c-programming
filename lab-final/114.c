// Write a C program using structures to develop a patient management system using structures. 
// a. Define a structure Patient containing patient ID, name, age, and severity level (Critical, High, Medium, Low).
// b. Accept details of N patients.
// c. Display patient records according to treatment priority.
// d. Patients with the same severity should be arranged in descending order of age.
// e. Allow searching for a patient using their patient ID. 
// Display the total number of patients in each severity category.

#include <stdio.h>
#include <string.h>

#define MAX 100

struct Patient
{
  int patientID;
  char name[50];
  int age;
  char severity[20];
};

int getPriority(char severity[]);
void sortPatients(struct Patient p[], int n);
void displayPatients(struct Patient p[], int n);
void searchPatient(struct Patient p[], int n);

int main()
{
  struct Patient p[MAX];
  int n, i;
  int critical = 0, high = 0, medium = 0, low = 0;

  printf("Enter the number of patients: ");
  scanf("%d", &n);

  if (n <= 0 || n > MAX)
  {
    printf("\nInvalid number of patients!\n");
    return 0;
  }

  // Accept patient details
  for (i = 0; i < n; i++)
  {
    printf("\n--- Patient %d ---\n", i + 1);

    printf("Enter Patient ID: ");
    scanf("%d", &p[i].patientID);

    printf("Enter Name: ");
    scanf(" %[^\n]", p[i].name);

    printf("Enter Age: ");
    scanf("%d", &p[i].age);

    printf("Enter Severity Level (Critical/High/Medium/Low): ");
    scanf(" %[^\n]", p[i].severity);

    // Count patients in each severity category
    if (strcmp(p[i].severity, "Critical") == 0)
      critical++;
    else if (strcmp(p[i].severity, "High") == 0)
      high++;
    else if (strcmp(p[i].severity, "Medium") == 0)
      medium++;
    else if (strcmp(p[i].severity, "Low") == 0)
      low++;
    else
    {
      printf("\nInvalid severity level entered!\n");
      return 0;
    }
  }

  // Sort patients according to priority and age
  sortPatients(p, n);

  // Display sorted patient records
  printf("\n===== PATIENT RECORDS BY TREATMENT PRIORITY =====\n");
  displayPatients(p, n);

  // Search for a patient
  searchPatient(p, n);

  // Display severity counts
  printf("\n===== PATIENT COUNT BY SEVERITY =====\n");
  printf("Critical: %d\n", critical);
  printf("High: %d\n", high);
  printf("Medium: %d\n", medium);
  printf("Low: %d\n", low);

  return 0;
}

// Function to assign priority to severity levels
int getPriority(char severity[])
{
  if (strcmp(severity, "Critical") == 0)
    return 1;
  else if (strcmp(severity, "High") == 0)
    return 2;
  else if (strcmp(severity, "Medium") == 0)
    return 3;
  else
    return 4;
}

// Function to sort patients by severity and age
void sortPatients(struct Patient p[], int n)
{
  struct Patient temp;
  int i, j;

  for (i = 0; i < n - 1; i++)
  {
    for (j = 0; j < n - i - 1; j++)
    {
      if (getPriority(p[j].severity) > getPriority(p[j + 1].severity) ||
          (getPriority(p[j].severity) == getPriority(p[j + 1].severity) &&
           p[j].age < p[j + 1].age))
      {
        temp = p[j];
        p[j] = p[j + 1];
        p[j + 1] = temp;
      }
    }
  }
}

// Function to display patient records
void displayPatients(struct Patient p[], int n)
{
  int i;

  for (i = 0; i < n; i++)
  {
    printf("\nPatient ID: %d", p[i].patientID);
    printf("\nName: %s", p[i].name);
    printf("\nAge: %d", p[i].age);
    printf("\nSeverity: %s\n", p[i].severity);
  }
}

// Function to search for a patient by ID
void searchPatient(struct Patient p[], int n)
{
  int id, i, found = 0;

  printf("\nEnter Patient ID to search: ");
  scanf("%d", &id);

  for (i = 0; i < n; i++)
  {
    if (p[i].patientID == id)
    {
      printf("\n--- Patient Found ---\n");
      printf("Patient ID: %d\n", p[i].patientID);
      printf("Name: %s\n", p[i].name);
      printf("Age: %d\n", p[i].age);
      printf("Severity: %s\n", p[i].severity);

      found = 1;
      break;
    }
  }

  if (found == 0)
    printf("\nPatient not found!\n");
}
