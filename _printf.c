#include "main.h"

/**
* _printchar - function that retrieves and prints a character
*
* @list: tracks access to the extra arguments passed to the function
*
* Return: number of characters printed
*/

int _printchar(va_list list)
{
	char c;

	c = va_arg(list, int);
	write(1, &c, 1);

	return (1);
}

/**
* _printstring - function that retrieves and prints a string
*
* @list: tracks access to the extra argurments passed to the function
*
* Return: number of characters printed
*/

int _printstring(va_list list)
{
	char *s;
	int length;

	s = va_arg(list, char *);
	length = 0;

	if (s == NULL)
	s = "(null)";

	while (*s != '\0')
	{
		write(1, s, 1);
		s++;
		length++;
	}

	return (length);
}

/**
* _printdigits - recursive function to print digits in correct order
*/

int _printdigits(unsigned int n)
{
    char digit;
    int length;

    length = 0;

    if (n > 9)
	{
        length += _printdigits(n / 10);
	}

    digit = (n % 10) + '0';
    write(1, &digit, 1);
    length++;

    return (length);
}

/**
* _printnum - function that retrieves and prints numbers
* @list: tracks access to the extra arguments passed to the function
*
* Return: number of integers printed
*/

int _printnum(va_list list)
{
	int n;
	int length;
	unsigned int magnitude;

	n = va_arg(list, int);
	length = 0;

	if (n < 0)
	{
		magnitude = 0u - (unsigned int)n;
		write(1, "-", 1);
		length++;
		length += _printdigits(magnitude);
	} else
	{
		length += _printdigits((unsigned int)n);
	}

	return(length);
}

/**
* _printf - function that prints formatted output to terminal
*
* @format: pointer to the first character in the string
*
* Return:
* if successful, the number of characters printed
* if fails, -1
*/

int _printf(const char *format, ...)
{
	va_list list;
	int counter;
	int length;

	counter = 0;
	length = 0;

	if (format == NULL)
	return (-1);

	va_start(list, format);

	while (format[counter] != '\0')
	{
		if (format[counter] != '%')
		{
			write(1, &format[counter], 1);
			length++;
			counter++;
		}

		else
		{
			if (format[counter + 1] == '\0')
			{
				va_end(list);
    			return (-1);
			}

			switch (format[counter + 1])
			{
				case 'c':
				length += _printchar (list);
				counter += 2;
				break;

				case 's':
				length += _printstring(list);
				counter += 2;
				break;

				case '%':
				write(1, "%", 1);
				length++;
				counter += 2;
				break;

				case 'd':
				case 'i':
					length += _printnum(list);
					counter += 2;
					break;

				default:
				write(1, &format[counter], 1);
				length++;
				counter++;

				if (format[counter] != '\0')
				{
				write(1, &format[counter], 1);
				length++;
				counter++;
				}
				break;
			}
		}
	}
	va_end(list);
	return (length);
}
