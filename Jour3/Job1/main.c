#include <stdio.h>

int	my_atoi(char *str);

int main(void)
{
	printf("Test 1: '%s' = %d\n", "123", my_atoi("123"));
	printf("Test 2: '%s' = %d\n", "-456", my_atoi("-456"));
	printf("Test 3: '%s' = %d\n", "  789", my_atoi("  789"));
	printf("Test 4: '%s' = %d\n", "+42", my_atoi("+42"));
	printf("Test 5: '%s' = %d\n", "  -999", my_atoi("  -999"));
	return (0);
}
