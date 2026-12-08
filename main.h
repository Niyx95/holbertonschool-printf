#ifndef MAIN_H_
#define MAIN_H_
#include <stdarg.h>
#include <unistd.h>

unsigned int _printf(const char *format, ...);
unsigned int print_format(char c, va_list ap);
int check_char(char c);

#endif /* MAIN_H_ */
