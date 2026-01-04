*This project has been created as part of the 42 curriculum by erzhuo.*

# ft_printf

## Description

**ft_printf** is a reimplementation of the standard C library function `printf`.  
The goal of this project is to gain a deeper understanding of variadic functions, formatted output, and low-level string manipulation in C.

This project recreates the core behavior of `printf`, handling multiple format specifiers and producing formatted output to the standard output without using the original `printf` implementation.

The following conversions are supported:

- `%c` – Character
- `%s` – String
- `%p` – Pointer address
- `%d` / `%i` – Signed decimal integer
- `%u` – Unsigned decimal integer
- `%x` / `%X` – Hexadecimal (lowercase / uppercase)
- `%%` – Percent sign

## Instructions

### Compilation

To compile the library, run:

```bash
make
```

## Resources
- `man 3 printf` – Official documentation for the standard `printf` function
- `man stdarg` – Variadic functions in C (`va_start`, `va_arg`, `va_end`)
