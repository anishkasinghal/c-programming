// Write a C program to read N integers and find the longest consecutive increasing sequence in the array. Display the sequence and its length

#include <stdio.h>

int main()
{
	// Declaring the variables
	int N, i, currentLength = 1, maxLength = 1, start = 0, maxStart = 0;
	
	// Taking input 'N' from the user
	printf("\nEnter the number of elements: ");
	scanf("%d", &N);
	
	// Validating the input
	if (N <= 0)
	{
		printf("\nInvalid Input!\n");
		return 1;
	}
	
	// Declaring the array
	int original[N];
	
	// Taking array inputs using for-loop
	printf("\nEnter the elements: \n");
	for(i = 0; i < N; i++)
	{
		scanf("%d", &original[i]);
	}
	
	// Computing the longest consecutive increasing sequence in the array
	for(i = 1; i < N; i++)
	{
		if(original[i] > original[i-1])
		{
			currentLength++;
		}
		else
		{
			if(currentLength > maxLength)
			{
				maxLength = currentLength;
				maxStart = start;
			}
			
			currentLength = 1;
			start = i;
		}
	}
	
	if(currentLength > maxLength)
	{
		maxLength = currentLength;
		maxStart = start;
	}
	
	printf("\nLongest increasing sequence: ");
	
	for(i = maxStart; i < maxStart + maxLength; i++)
	{
		printf("%d  ", original[i]);
	}
	
	printf("\nLength = %d\n", maxLength);
	
	return 0;
}