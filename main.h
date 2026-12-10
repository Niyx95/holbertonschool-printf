#ifndef MAIN_H_
#define MAIN_H_
#include <stdarg.h>
#include <unistd.h>
#include <stdlib.h>

int check_char(char chr);
int is_valid_char(va_list list);
int is_valid_string(va_list list);
int check_int(va_list list);

unsigned int _printf(const char *format, ...);
unsigned int print_format(char c, va_list ap);
void print_with_percent(char c);
unsigned int print_null(void);

unsigned int repeat(int n, const char *format, unsigned int i, va_list ap);
int _pow(int b, int n);

#endif /* MAIN_H_ */
