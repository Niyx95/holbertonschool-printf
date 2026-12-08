#include "main.h"
#include <stdarg.h>
#include <stdio.h>

void test(char *str, ...);

int main(void)
{
	int i;

	i = _printf("Hello%%! %s\n", "hello");
	printf("-> %d\n", i);
	i = _printf("hello\n");
	printf("-> %d\n", i);
	return (0);
}
