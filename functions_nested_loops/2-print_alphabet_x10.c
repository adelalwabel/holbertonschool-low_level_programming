#include "main.h"

/**
 * print_alphabet_x10 - Prints the alphabet ten times
 */
void print_alphabet_x10(void)
{
	int row = 0;
	char letter;

	while (row < 10)
	{
		letter = 'a';

		while (letter <= 'z')
		{
			_putchar(letter);
			letter++;
		}

		_putchar('\n');
		row++;
	}
}
