#include "main.h"
#include <stdarg.h>
#include <stdio.h>

void test(char *str, ...);

int main(void)
{
	int i;

	_printf(NULL);
	_printf("%");
	_printf("%K\n");
	_printf("%!\n");
	/* _printf("Hello%%! %s\n", "hello"); */
	_printf("-> %d\n", 689);
	i = _printf("hello\n");
	printf("-> %d\n", i);
	return (0);
}
