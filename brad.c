#include "main.h"
/**
 *
 *
 *
 */
int _printf(const char *format, ...)
{
	int i, j;
	char specifier, percent, character;
	char *str;
	va_list args;
	i = 0;
	if (format == NULL)
		{
			return (-1);
		}
	va_start(args, format);
	while (*format != '\0')
		{
			specifier = *(format + 1);
			if (*format == '%')
				{
					switch (specifier)
						{
						case 's':
							str = va_arg(args, char *);
							while (*str != '\0')
								{
									write(1, str, 1);
									str++;
									i++;
								}
							break;
						case 'c':
							j = va_arg(args, int);
							character = (char)j;
							write(1, &character, 1);
							i++;
							break;
						case '%':
							percent = '%';
							write(1, &percent, 1);
							break;
							i++;
						case 'd':

						break;
						case 'i':

						break;
							default:
							i++;
							break;
						}
					format += 2;
				}
			else
				{
					write(1, format, 1);
					i++;
				}
			format++;
		}
	va_end(args);
	return(i);
}