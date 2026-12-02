// Suppose a Maths teacher wants to teach the concepts set union and intersection to his students. He wants to demonstrate by giving several examples for each case. Your task is to assist this teacher in writing the script which involves your C program to perform the following operations:
// a) Ask him to enter the value for the number of sets (array)
// b) Ask him to enter that array values one by one
// c) Ask him whether he wants to demonstrate Union or Intersection or Both
// d) Use function (by passing both array’s into the function) to perform the operation accordingly and print the output.

#include <stdio.h>

#define MAX 100

// Function declarations
int contains(int arr[], int n, int value);
void setUnion(int arr1[], int n1, int arr2[], int n2);
void setIntersection(int arr1[], int n1, int arr2[], int n2);

int main()
{
  int arr1[MAX], arr2[MAX];
  int n1, n2, i, choice;

  printf("Enter the number of elements in the first set: ");
  scanf("%d", &n1);

  printf("Enter the elements of the first set:\n");
  for (i = 0; i < n1; i++)
  {
    printf("Element %d: ", i + 1);
    scanf("%d", &arr1[i]);
  }

  printf("\nEnter the number of elements in the second set: ");
  scanf("%d", &n2);

  printf("Enter the elements of the second set:\n");
  for (i = 0; i < n2; i++)
  {
    printf("Element %d: ", i + 1);
    scanf("%d", &arr2[i]);
  }

  printf("\n===== SET OPERATIONS =====");
  printf("\n1. Union");
  printf("\n2. Intersection");
  printf("\n3. Both");
  printf("\nEnter your choice: ");
  scanf("%d", &choice);

  switch (choice)
  {
    case 1:
      setUnion(arr1, n1, arr2, n2);
      break;

    case 2:
      setIntersection(arr1, n1, arr2, n2);
      break;

    case 3:
      setUnion(arr1, n1, arr2, n2);
      setIntersection(arr1, n1, arr2, n2);
      break;

    default:
      printf("\nInvalid choice!");
  }

  return 0;
}

// Check whether an element exists in an array
int contains(int arr[], int n, int value)
{
  int i;

  for (i = 0; i < n; i++)
  {
    if (arr[i] == value)
      return 1;
  }

  return 0;
}

// Perform union of two sets
void setUnion(int arr1[], int n1, int arr2[], int n2)
{
  int result[MAX * 2];
  int count = 0, i;

  // Add unique elements from the first set
  for (i = 0; i < n1; i++)
  {
    if (!contains(result, count, arr1[i]))
      result[count++] = arr1[i];
  }

  // Add unique elements from the second set
  for (i = 0; i < n2; i++)
  {
    if (!contains(result, count, arr2[i]))
      result[count++] = arr2[i];
  }

  printf("\nUnion: { ");

  for (i = 0; i < count; i++)
    printf("%d ", result[i]);

  printf("}");
}

// Perform intersection of two sets
void setIntersection(int arr1[], int n1, int arr2[], int n2)
{
  int result[MAX];
  int count = 0, i;

  // Find common elements
  for (i = 0; i < n1; i++)
  {
    if (contains(arr2, n2, arr1[i]) &&
        !contains(result, count, arr1[i]))
    {
      result[count++] = arr1[i];
    }
  }

  printf("\nIntersection: { ");

  for (i = 0; i < count; i++)
    printf("%d ", result[i]);

  printf("}");
}