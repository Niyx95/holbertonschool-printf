#include <stdarg.h>
#include <unistd.h>
#include "main.h"
#include <stdio.h>
/**
 * check_char - check for specifier
 * @chr: char to check
 * Return: int (True of False)
 */
int check_char(char chr)
{
	switch (chr)
	{
		case 'c':
		case 's':
		case '%':
		case 'd':
		case 'i':
			return (1);
		default:
			return (0);
	}
}
/**
 * is_valid_char - helper checking a letter specifier
 * @list: pointer to va_lisr
 * Return: int
 */
int is_valid_char(va_list list)
{
	char chr;

	chr = (char)va_arg(list, int);
	return(write(1, &chr, 1));
}
/**
 * is_valid_string - iterate trough string and write to stdout
 * @list: pointer to va_list
 * Return: int
 */
int is_valid_string(va_list list)
{
	int i;
	char* s;
	
	i = 0;
	s = va_arg(list, char*);
	if (s == NULL)
	{
		s = "(null)";
	}
	while (s[i] != '\0')
	{
		write(1, s+i, 1);
		i++;
	}
	return (i);
}
/**
 * check_int - handle %d
 * *list: pointer to va_list
 * Return: int
 */
int check_int(va_list list)
{
	int count, digit;
	int num;
	unsigned long n, tmp;
	char c;
	
	num = va_arg(list, int);
	count = 0;

	n = num;
	if (num < 0)
	{
		c = '-';
		write(1, &c, 1);
		count++;
		n = (long)num * -1;
	}
	tmp = n;
	digit = 1;
	while (n / 10 > 0)
	{
		n /= 10;
		digit++;
	}
	while (digit > 0)
	{
		c = (tmp / _pow(10, digit - 1)) + '0';
		write(1, &c, 1);
		count++;
		tmp = tmp % _pow(10, digit - 1);
		digit--;
	}

	return (count);
}

