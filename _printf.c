#include "main.h"

/**
* _printf - produces output according to a format
* @format: character string composed of zero or more directives
*
* Return: then numer of characters printed */

int _printf(const char *format, ...)
{
	int charcount = 0;
	int i = 0;
	va_list args;

	if (format == NULL)
	{
		return (0);
	}

	va_start(args, format);

	while (format[i] != '\0')
	{
		if (format[i] != '%')
		{
			write(1, &format[i], 1);
			i++;
			charcount++;
		}

		if(format[i] == '%')
		{
			i++;

			switch(format[i])
			{
				case 'c':
				{
					int c = va_arg(args, int);
					write(1, &c, 1);
					charcount++;
					break;
				}

				case 's':
				{
					char *s = va_arg(args, char *);
					write(1, s, strlen(s));
					charcount += strlen(s);
					break;
				}

				case '%':
				{
					write(1, "%", 1);
					charcount++;
					break;
				}
			}
			i++;
		}
	}

	va_end(args);
	return (charcount - 1);
}
