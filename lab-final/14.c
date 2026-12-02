// Write a C program to read N integers into a one-dimensional array and read a target value from the user. Find and display all pairs of elements whose sum is equal to the target value.

#include <stdio.h>

int main()
{
	// Declaring the variables
	int i, j, k, N, target, temporary;
	
	// Take input 'N' from the user
	printf("\nEnter the number of entries you want: ");
	scanf("%d", &N);
	
	// Validating the input
	if(N <= 0)
	{
		printf("\nInvalid Input!\n");
		return 1;
	}
	
	// Declaring the array
	int original[N];
	
	// Take 'Target' input from user
	printf("\nEnter the target value: ");
	scanf("%d", &target);
	
	// Run a for-loop to get all the array inputs
	printf("\nEnter UNIQUE numbers: \n");
	for(i = 0; i < N; i++)
	{
		scanf("%d", &original[i]);
	}
	
	// Run another for-loop to compare values and checkout desired pairs
	for(j = 0; j < N; j++)
	{
		temporary = original [j];
		for(k = j + 1; k < N; k++)
		{
			if((temporary + original[k]) == target)
			{
				printf("\nRequired Pair: %d and %d.\n", temporary, original[k]);
			}
		} // End of inner for-loop
	} // End of outer for-loop
	
	printf("\n");
	
	return 0;
}