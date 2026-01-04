/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: erzhuo <erzhuo@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/20 23:06:28 by erzhuo            #+#    #+#             */
/*   Updated: 2026/01/04 15:18:39 by erzhuo           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	ft_formats(va_list args, char format)
{
	if (format == 'c')
		return (ft_putchar(va_arg(args, int)));
	if (format == 's')
		return (ft_putstr(va_arg(args, char *)));
	if (format == 'd' || format == 'i')
		return (ft_putnbr(va_arg(args, int)));
	if (format == 'u')
		return (ft_putunsigned(va_arg(args, unsigned int)));
	if (format == 'x')
		return (ft_puthex(va_arg(args, unsigned int), "0123456789abcdef"));
	if (format == 'X')
		return (ft_puthex(va_arg(args, unsigned int), "0123456789ABCDEF"));
	if (format == 'p')
		return (ft_putptr(va_arg(args, unsigned long)));
	if (format == '%')
		return (write(1, "%", 1));
	return (0);
}

int	ft_printf(const char *format, ...)
{
	va_list	args;
	int		count;

	count = 0;
	va_start(args, format);
	if (!format)
		return (-1);
	while (*format)
	{
		if (*format == '%')
		{
			format++;
			if (*format)
				count += ft_formats(args, *format);
		}
		else
			count += write(1, format, 1);
		format++;
	}
	va_end(args);
	return (count);
}
// “为什么 %c 用 va_arg(args, int)？”
// “因为在可变参数中 char 会被提升为 int，必须按 int 读取。
// integer promotion
// va_arg(args, int) 正确取出参数
// 传给 ft_putchar(char c) int 自动转成 char

// * dereference
// char a = 'A';
// char *p = &a; “ 我要一个变量叫 p，它专门用来存放 int 的地址。”
// 重点：p 不是 int， p 是地址， 它能指向一个 int
// char *p = &a; “把 a 的地址，交给 p 保存。”

// a   → 'A'
// &a  → a 的地址
// p   → a 的地址
// *p  → 地址里的值（也就是 'A'）

// count += write(1, format, 1); 
// format 是一个 指针, 本身已经是“地址”，而 write 要的正是“地址”。
// 指向字符串中的某个字符
