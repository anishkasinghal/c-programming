// Hospital Management System
// Menu:
// 1. Register patient
// 2. Calculate consultation fee
// 3. Generate medical bill
// 4. Search patient
// 5. Display patient details
// 6. Exit
// Conditions:
//  Different charges for different departments.
//  Apply discounts to senior citizens.
//  Calculate total bill using separate functions.

#include <stdio.h>

#define MAX 100

// Function declarations
void registerPatient(int id[], char name[][50], int age[], int department[], int *n);
float calculateConsultationFee(int department);
float calculateDiscount(float fee, int age);
void generateBill(int age[], int department[], int n);
int searchPatient(int id[], int n, int patientID);
void displayPatient(int id[], char name[][50], int age[], int department[], int n);

// Main function
int main()
{
  int id[MAX], age[MAX], department[MAX];
  char name[MAX][50];
  int n = 0, choice, patientID, index;

  do
  {
    printf("\n\n===== HOSPITAL MANAGEMENT SYSTEM =====");
    printf("\n1. Register Patient");
    printf("\n2. Calculate Consultation Fee");
    printf("\n3. Generate Medical Bill");
    printf("\n4. Search Patient");
    printf("\n5. Display Patient Details");
    printf("\n6. Exit");

    printf("\nEnter your choice: ");
    scanf("%d", &choice);

    switch (choice)
    {
      case 1:
        registerPatient(id, name, age, department, &n);
        break;

      case 2:
        printf("\nEnter Patient ID: ");
        scanf("%d", &patientID);

        index = searchPatient(id, n, patientID);

        if (index == -1)
        {
          printf("\nPatient not found!");
        }
        else
        {
          float fee, discount;

          fee = calculateConsultationFee(department[index]);
          discount = calculateDiscount(fee, age[index]);

          printf("\nConsultation Fee: Rs. %.2f", fee);
          printf("\nDiscount: Rs. %.2f", discount);
          printf("\nFinal Consultation Fee: Rs. %.2f", fee - discount);
        }
        break;

      case 3:
        generateBill(age, department, n);
        break;

      case 4:
        printf("\nEnter Patient ID to search: ");
        scanf("%d", &patientID);

        index = searchPatient(id, n, patientID);

        if (index == -1)
          printf("\nPatient not found!");
        else
          printf("\nPatient found! Patient ID: %d", id[index]);
        break;

      case 5:
        displayPatient(id, name, age, department, n);
        break;

      case 6:
        printf("\nExiting Hospital Management System...");
        break;

      default:
        printf("\nInvalid choice!");
    }

  } while (choice != 6);

  return 0;
}

// Register a patient
void registerPatient(int id[], char name[][50], int age[], int department[], int *n)
{
  if (*n >= MAX)
  {
    printf("\nPatient database is full!");
    return;
  }

  printf("\nEnter Patient ID: ");
  scanf("%d", &id[*n]);

  printf("Enter Patient Name: ");
  scanf(" %[^\n]", name[*n]);

  printf("Enter Patient Age: ");
  scanf("%d", &age[*n]);

  printf("\nSelect Department:");
  printf("\n1. General Medicine");
  printf("\n2. Cardiology");
  printf("\n3. Orthopedics");
  printf("\n4. Neurology");
  printf("\n5. Pediatrics");

  printf("\nEnter department number: ");
  scanf("%d", &department[*n]);

  if (department[*n] < 1 || department[*n] > 5)
  {
    printf("\nInvalid department!");
    return;
  }

  printf("\nPatient registered successfully!");
  (*n)++;
}

// Calculate consultation fee
float calculateConsultationFee(int department)
{
  switch (department)
  {
    case 1:
      return 500;

    case 2:
      return 1000;

    case 3:
      return 800;

    case 4:
      return 1200;

    case 5:
      return 600;

    default:
      return 0;
  }
}

// Calculate senior citizen discount
float calculateDiscount(float fee, int age)
{
  if (age >= 60)
    return fee * 0.20;

  return 0;
}

// Generate medical bill
void generateBill(int age[], int department[], int n)
{
  int patientID, index;
  float consultationFee, discount, medicalCharges, total;

  printf("\nEnter Patient ID: ");
  scanf("%d", &patientID);

  // Search for patient
  // Note: This function needs the ID array, so search is handled in main-style logic below.
  // A local search is used here to locate the patient through the IDs.
}