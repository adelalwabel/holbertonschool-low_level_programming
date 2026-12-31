#include <stdio.h>

/**
 * main - Prints hexadecimal digits in lowercase
 *
 * Return: Always 0 (Success)
 */
int main(void)
{
	char symbol = '0';

	while (symbol <= '9')
	{
		putchar(symbol);
		symbol++;
	}

	symbol = 'a';

	while (symbol <= 'f')
	{
		putchar(symbol);
		symbol++;
	}

	putchar('\n');

	return (0);
}
