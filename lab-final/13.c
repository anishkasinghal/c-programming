// Write a C program to read N integers into a one-dimensional array and remove all duplicate elements. The program should retain only the first occurrence of each element and display the resulting array.

#include <stdio.h>
#include <stdbool.h>

int main()
{
	// Declare the variables
	int N, i, j, temporary, secondIndex;
	bool duplicateFound;
	
	// Taking input "N" from user
	printf("\nEnter the number of integers: ");
	scanf("%d", &N);
	
	// Validating the input
	if (N <= 0)
	{
		printf("\nInvalid Input!\n");
		return 1;
	}
	
	// Declaring two variable length array
	int original[N], second[N];
	
	// Read N integers into the 'original' array
	printf("\nEnter the integers: \n");
	for(i = 0; i < N; i++)
	{
		scanf("%d", &original[i]);
	}
	
	// Create a second array with no duplicates
	// 1st number is always unique.
	
	second[0] = original[0];
	secondIndex = 0;
	
	// Creating the second array without duplicates
	for(i = 1; i < N; i++)
	{
		temporary = original[i];
		duplicateFound = false;
		for(j = 0; j <= secondIndex; j++)
		{
			if(second[j] == temporary)
			{
				duplicateFound = true;
				break;
			}
		} // End of inner for-loop
		if(duplicateFound == false)
		{
			secondIndex++;
			second[secondIndex] = temporary;
		}
	} // End of outer for-loop
	
	// Print the original array and the non-duplicate array
	printf("\nORIGINAL ARRAY: \n");
	for(i = 0; i < N; i++)
	{
		printf("%d  ", original[i]);
	}
	
	printf("\nNON-DUPLICATE ARRAY: \n");
	for(i = 0; i <= secondIndex; i++)
	{
		printf("%d  ", second[i]);
	}
	
	printf("\n");
	
	return 0;
}