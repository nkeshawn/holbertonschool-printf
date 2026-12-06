#include "main.h"

/**
* _printf - function that prints formatted output to terminal
*
* @format: pointer to the first character in a string
*
* return: 
* if successful, return number of characters.
* if it fails, return -1
*/

int _printf(const char *format, ...)
{
int length;
int counter;
va_list list;
char c;
char *s;
int n;
unsigned int integer;
int index;
char digits[11];

length = 0;
counter = 0;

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

    if (format[counter] == '%')
    {
        if (format[counter + 1] == 'c')
        {
            c = va_arg(list, int);
            write(1, &c, 1);
            length++;
            counter += 2;
        }

        else if (format[counter + 1] == 's')
        {
            s = va_arg(list, char *);
            if (s == NULL)
                s = "(null)";

            while (*s != '\0')
            {
                write(1, s, 1);
                s++;
                length++;
            }
        counter += 2;
        }

        else if (format[counter + 1] == '%')
        {
            write(1, "%", 1);
            length++;
            counter+= 2;
        }

        else if (format[counter + 1] == 'd' || format[counter + 1] == 'i')
        {
            n = va_arg(list, int);
            index = 0;

            if (n < 0)
            {
                write(1, "-", 1);
                length++;
                integer = 0u - (unsigned int)n;
            }
            else
                integer = (unsigned int) n;

            while (integer > 0)
            {
                digits[index] = (integer % 10) + '0';
                integer = integer / 10;
                index++;
            }

            while (index > 0)
            {
                index--;
                write(1, &digits[index], 1);
                length++;
            }
            counter += 2;
        }

        else if (format[counter + 1] == 'u')
        {
            integer = va_arg(list, unsigned int);
            index = 0;
            
            while (integer > 0)
            {
            digits[index] = (integer % 10) + '0';
            integer = integer / 10;
            index++;
            }

            while (index > 0)
            {
                index--;
                write(1, &digits[index], 1);
                length++;
            }
            counter += 2;
        }

        else if (format[counter + 1] == 'o')
        {
            integer = va_arg(list, unsigned int);
            index = 0;
            
            while (integer > 0)
            {
            digits[index] = (integer % 8) + '0';
            integer = integer / 8;
            index++;
            }

            while (index > 0)
            {
                index--;
                write(1, &digits[index], 1);
                length++;
            }
            counter += 2;
        }

        else if (format[counter + 1] == 'x')
        {
            integer = va_arg(list, unsigned int);
            index = 0;
            
            while (integer > 0)
            {
                if (integer % 16 < 10)
                    digits[index] = (integer % 16) + '0';
                else
                    digits[index] = (integer % 16) - 10 + 'a';
            integer = integer / 16;
            index++;
            }

            while (index > 0)
            {
                index--;
                write(1, &digits[index], 1);
                length++;
            }
            counter += 2;
        }

        else if (format[counter + 1] == 'X')
        {
            integer = va_arg(list, unsigned int);
            index = 0;
            
            while (integer > 0)
            {
                if (integer % 16 < 10)
                    digits[index] = (integer % 16) + '0';
                else
                    digits[index] = (integer % 16) - 10 + 'A';
            integer = integer / 16;
            index++;
            }

            while (index > 0)
            {
                index--;
                write(1, &digits[index], 1);
                length++;
            }
            counter += 2;
        }

        else 
        {
            write(1, &format[counter], 1);
            length++;
            counter++;

            if (format[counter] != '\0')
            {
                write(1, &format[counter], 1);
                length++;
                counter++;
            } 
        }
    }
}
va_end(list);
return (length);
}