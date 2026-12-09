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
unsigned int print_format(char c, va_list ap, const char *format, unsigned int i);
void print_with_percent(char c);
unsigned int print_null(void);

unsigned int repeat(va_list ap, const char *format, unsigned int i);
int _pow(int b, int n);

#endif /* MAIN_H_ */
