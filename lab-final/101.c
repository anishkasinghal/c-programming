// Define a structure Address containing city and pin code. Define another structure Student containing roll number, name, marks in three subjects, and an Address structure variable. Write a C program to perform the following operations:
// a) Declare an array of structures to store the details of five students and accept their records from the user.
// b) Calculate and display the total and average marks of each student.
// c) Write a function findTopper() that accepts the array of student structures and its size using a pointer. Identify and display the details of the student who has obtained the highest total marks.
// d) Write a function display() that accepts an individual student structure by value. Modify the marks of that student inside the function and display the modified marks. In main(), display the original marks to verify whether the changes made inside the function affect the original structure.
// e) Declare a pointer to a student structure and use the arrow (->) operator to access the student's city and pin code through the nested Address structure.
// f) Modify the pin code using the structure pointer and display the updated address.
// g) Write a function updateMarks() that accepts the address of a student structure and increases the marks in one subject by 10%. Display the updated marks in main().

#include <stdio.h>

#define N 5
#define SUBJECTS 3

// Structure to store address details
struct Address
{
  char city[50];
  int pinCode;
};

// Structure to store student details
struct Student
{
  int rollNumber;
  char name[50];
  float marks[SUBJECTS];
  struct Address address;
  float total;
  float average;
};

// Function prototypes
void findTopper(struct Student *s, int n);
void display(struct Student s);
void updateMarks(struct Student *s, int subject);

int main()
{
  struct Student s[N];
  struct Student *ptr;
  int i, j, subject;
  float sum;

  // Input student records
  for (i = 0; i < N; i++)
  {
    printf("\nEnter details of Student %d:\n", i + 1);

    printf("Enter Roll Number: ");
    scanf("%d", &s[i].rollNumber);

    printf("Enter Name: ");
    scanf(" %[^\n]", s[i].name);

    sum = 0;

    for (j = 0; j < SUBJECTS; j++)
    {
      printf("Enter marks in Subject %d: ", j + 1);
      scanf("%f", &s[i].marks[j]);

      sum = sum + s[i].marks[j];
    }

    printf("Enter City: ");
    scanf(" %[^\n]", s[i].address.city);

    printf("Enter Pin Code: ");
    scanf("%d", &s[i].address.pinCode);

    // Calculate total and average
    s[i].total = sum;
    s[i].average = sum / SUBJECTS;
  }

  // Display total and average of each student
  printf("\n========== STUDENT RESULTS ==========\n");

  for (i = 0; i < N; i++)
  {
    printf("\nRoll Number: %d", s[i].rollNumber);
    printf("\nName: %s", s[i].name);
    printf("\nTotal Marks: %.2f", s[i].total);
    printf("\nAverage Marks: %.2f\n", s[i].average);
  }

  // Find topper
  findTopper(s, N);

  // Demonstrate passing structure by value
  printf("\n========== PASSING STRUCTURE BY VALUE ==========\n");

  printf("\nOriginal marks of %s:\n", s[0].name);

  for (j = 0; j < SUBJECTS; j++)
    printf("Subject %d: %.2f\n", j + 1, s[0].marks[j]);

  display(s[0]);

  printf("\nMarks in main() after calling display():\n");

  for (j = 0; j < SUBJECTS; j++)
    printf("Subject %d: %.2f\n", j + 1, s[0].marks[j]);

  // Demonstrate structure pointer and arrow operator
  printf("\n========== STRUCTURE POINTER ==========\n");

  ptr = &s[0];

  printf("\nStudent Name: %s", ptr->name);
  printf("\nCity: %s", ptr->address.city);
  printf("\nPin Code: %d\n", ptr->address.pinCode);

  // Modify pin code using structure pointer
  printf("\nEnter new Pin Code: ");
  scanf("%d", &ptr->address.pinCode);

  printf("\nUpdated Address:\n");
  printf("City: %s", ptr->address.city);
  printf("\nPin Code: %d\n", ptr->address.pinCode);

  // Demonstrate passing structure address to updateMarks
  printf("\n========== UPDATE MARKS USING POINTER ==========\n");

  printf("\nSelect the subject whose marks are to be increased by 10%% (1-3): ");
  scanf("%d", &subject);

  if (subject >= 1 && subject <= SUBJECTS)
  {
    updateMarks(&s[0], subject - 1);

    printf("\nUpdated marks of %s in main():\n", s[0].name);
    printf("Subject %d: %.2f\n", subject, s[0].marks[subject - 1]);
  }
  else
  {
    printf("\nInvalid subject number!");
  }

  return 0;
}

// Function to find and display the topper
void findTopper(struct Student *s, int n)
{
  int i, highestIndex = 0;

  for (i = 1; i < n; i++)
  {
    if (s[i].total > s[highestIndex].total)
      highestIndex = i;
  }

  printf("\n========== TOPPER ==========\n");

  printf("\nRoll Number: %d", s[highestIndex].rollNumber);
  printf("\nName: %s", s[highestIndex].name);
  printf("\nTotal Marks: %.2f", s[highestIndex].total);
  printf("\nAverage Marks: %.2f", s[highestIndex].average);
  printf("\nCity: %s", s[highestIndex].address.city);
  printf("\nPin Code: %d\n", s[highestIndex].address.pinCode);
}

// Function to modify and display marks using pass by value
void display(struct Student s)
{
  s.marks[0] = s.marks[0] + 5;

  printf("\nModified marks inside display():\n");

  printf("Subject 1: %.2f\n", s.marks[0]);
  printf("Subject 2: %.2f\n", s.marks[1]);
  printf("Subject 3: %.2f\n", s.marks[2]);
}

// Function to increase marks in one subject by 10%
void updateMarks(struct Student *s, int subject)
{
  s->marks[subject] = s->marks[subject] * 1.10;

  printf("\nMarks increased by 10%% successfully!\n");
}