#include <stdio.h>
#include <stdlib.h>

char	*my_itoa(int n);

int main(void)
{
	char *result;
	
	result = my_itoa(123);
	printf("Test 1: 123 = '%s'\n", result);
	free(result);
	
	result = my_itoa(-456);
	printf("Test 2: -456 = '%s'\n", result);
	free(result);
	
	result = my_itoa(0);
	printf("Test 3: 0 = '%s'\n", result);
	free(result);
	
	result = my_itoa(-2147483648);
	printf("Test 4: -2147483648 = '%s'\n", result);
	free(result);
	
	result = my_itoa(42);
	printf("Test 5: 42 = '%s'\n", result);
	free(result);
	
	return (0);
}
