#include "main.h"

/**
 * times_table - Prints the 9 times table starting from 0
 */
void times_table(void)
{
	int row = 0;
	int column;
	int result;

	while (row <= 9)
	{
		column = 0;

		while (column <= 9)
		{
			result = row * column;

			if (column != 0)
			{
				_putchar(',');
				_putchar(' ');

				if (result < 10)
					_putchar(' ');
			}

			if (result >= 10)
				_putchar(result / 10 + '0');

			_putchar(result % 10 + '0');

			column++;
		}

		_putchar('\n');
		row++;
	}
}
