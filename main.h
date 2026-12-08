#ifndef MAIN_H_
#define MAIN_H_
#include <stdarg.h>
#include <unistd.h>

int check_char(char chr);
int check_letter(va_list *list);

unsigned int _printf(const char *format, ...);
unsigned int print_format(char c, va_list ap);

#endif /* MAIN_H_ */
