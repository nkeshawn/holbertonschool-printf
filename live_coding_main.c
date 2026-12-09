#include <stdio.h>
#include "main.h"

int main(void)
{
    printf("Printed using (%%Rc, 9):\n");

    _printf("%Rc\n", 9);
    printf("==========\n");

    printf("Printed using (%%R%%c, 5, 'a'):\n");
    
    _printf("%R%c\n", 5, 'a');
    printf("==========\n");

    printf("Printed using (%%R%%i, 42, 42):\n");
    
    _printf("%R%i\n", 42, 42);
    printf("==========\n");

    printf("Printed using (%%R%%s, 5, \"HELLO\"):\n");

    _printf("%R%s\n", 5, "HELLO");

    return (1);
}