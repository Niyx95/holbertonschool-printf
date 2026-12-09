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
	unsigned int i, count;
	va_list ap;

	if (!format)
		return (-1);
	va_start(ap, format);
	i = 0;
	count = 0;
	while (format[i] != '\0')
	{
		if (format[i] == '%')
		{
			if (format[i + 1] == '\0')
			{
				return (-1);
			}
			else if (check_char(format[i + 1]))
			{
				count += print_format(format[i + 1], ap,
						      format, i);
				i++;
			}
			else
			{
				print_with_percent(format[i + 1]);
				count += 2;
				i++;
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
 * @format: the format string
 * @i: position in the format string
 *
 * Return: the number of bytes printed
 */
unsigned int print_format(char c, va_list ap,
			  const char *format, unsigned int i)
{
	switch (c)
	{
	case 'R':
		return (repeat(ap, format, i));
	case 'c':
		return (is_valid_char(ap));
	case 's':
		return (is_valid_string(ap));
	case 'i':
	case 'd':
		return (check_int(ap));
	case '%':
		return (write(1, &c, 1));
	default: /* this should never happen, we've already checked c */
		return (0);
	}
}

/**
 * print_with_percent - prints a normal character after a %
 * @c: the character
 *
 * Return: nothing.
 */
void print_with_percent(char c)
{
	char percent;

	percent = '%';
	write(1, &percent, 1);
	write(1, &c, 1);
}

/**
 * print_null - prints the string "(null)"
 *
 * Return: 6.
 */
unsigned int print_null(void)
{
	char *s;

	s = "(null)";
	return(write(1, s, 6));
}

/**
 * repeat - repeats the next specifier a given number of times
 * @ap: the list of arguments
 * @format: the format string
 * @i: current position in the format string
 *
 * Return: the number of bytes printed
 */
unsigned int repeat(va_list ap, const char *format, unsigned int i)
{
	unsigned int count;
	int j;

	count = 0;
	j = 0;
	while (j < va_arg(ap, int))
	{
		if (format[i + 2] == '%')
			if (format[i + 1] == '\0')
			{
				return (-1);
			}
			else if (check_char(format[i + 1]))
			{
				count += print_format(format[i + 1], ap,
						      format, i);
				i++;
			}
			else
			{
				print_with_percent(format[i + 1]);
				count += 2;
				i++;
			}
		else
			write(1, format + i + 2, 1);
		j++;
	}
}
