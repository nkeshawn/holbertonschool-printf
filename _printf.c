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