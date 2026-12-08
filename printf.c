#include "main.h"

/**
 * _printf - prints a string with optional variables
 * @format: a printf-compatible format string using %-escaped identifiers
 * @...: a list of literals to substitute into the format string
 *
 * Return: the number of bytes that have been printed.
 */
unsigned int _printf(const char *format, ...)
{
	unsigned int i;
	va_list ap;
	unsigned int count;

	if (!format)
		return (0);
	/* we assume that #specifiers == #args */
	
	va_start(ap, format);
	i = 0;
	count = 0;
	while (format[i] != '\0')
	{
		if (format[i] == '%')
		{
			if (check_char(format[i + 1])) /* guaranteed to exist */
			{
				count += print_format(format[i + 1], ap);
				i++;
			}
			else
			{
				write(1, format + i, 1); /* literal % is ok */
				count++;
			}
		}
		else
		{
			write(1, format + i, 1);
			count++;
		}
		i++;
	}

	return (count);
}

/**
 * print_format - prints a variable argument depending on its identifier
 * @c: the character representing the type of the argument
 * @ap: the argument list passed directly
 *
 * Return: the number of bytes printed
 */
unsigned int print_format(char c, va_list ap)
{
	switch (c)
	{
	case 'c':
	{
		return (is_valid_char(ap));
	}
	case 's':
	{
		return (is_valid_string(ap));
	}
	case 'i':
	case 'd':
	{
		return (check_int(ap));
	}
	case '%':
	{
		return(write(1, &c, 1));
	}
	default: /* this should never happen, we've already checked c */
		return (0);
	}
}

/*
 * int check_char(char c)
 * {
 * 	return(1);
 * }
 */
