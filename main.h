#ifndef MAIN_H_
#define MAIN_H_
#include <stdarg.h>
#include <unistd.h>

int check_char(char chr);
int is_valid_char(va_list *list);
int _putchar(char c);
int check_int(va_list *list);
int check_letter(va_list *list);

unsigned int _printf(const char *format, ...);
unsigned int print_format(char c, va_list ap);

int _pow(int b, int n);

#endif /* MAIN_H_ */
