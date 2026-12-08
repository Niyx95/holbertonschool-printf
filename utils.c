#include "main.h"

/**
 * _pow - raises a number to a power
 * @b: the number
 * @n: the power to raise it to - positive only
 *
 * Return: b ** n
 */
int _pow(int b, int n)
{
	if (n == 0)
		return (1);
	return (b * _pow(b, n - 1));
}
