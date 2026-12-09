#ifndef MAIN_H
#define MAIN_H

#include <stdlib.h>
#include <stdarg.h>
#include <stdio.h>
#include <unistd.h>

int _printchar(va_list list, int repeat);
int _printstring(va_list list, int repeat);
int _printf(const char *format, ...);
int _printnum(va_list list, int base, char uppercase, int sign, int repeat);

#endif
