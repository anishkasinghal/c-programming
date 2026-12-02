// Write a program in C that passes an integer array and its size N to a user-defined function. The function should double every element of the array in place (i.e., modify the original array directly, without creating a new array).

#include <stdio.h>

// Function declaration
void doubleArray(int arr[], int n);

int main()
{
  int arr[100], n, i;

  printf("Enter the number of elements: ");
  scanf("%d", &n);

  printf("\nEnter the array elements:\n");

  for (i = 0; i < n; i++)
  {
    printf("Element %d: ", i + 1);
    scanf("%d", &arr[i]);
  }

  doubleArray(arr, n);

  printf("\nArray after doubling every element:\n");

  for (i = 0; i < n; i++)
    printf("%d ", arr[i]);

  return 0;
}

// Function to double every element of the array
void doubleArray(int arr[], int n)
{
  int i;

  for (i = 0; i < n; i++)
    arr[i] = arr[i] * 2;
}
