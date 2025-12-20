/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putptr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: erzhuo <erzhuo@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/20 23:05:32 by erzhuo            #+#    #+#             */
/*   Updated: 2025/12/20 23:21:53 by erzhuo           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_putptr(unsigned long ptr)
{
	int	count;

	if (!ptr)
		return (write(1, "0x0", 3));
	count = 0;
	count += write(1, "0x", 2);
	count += ft_puthex(ptr, "0123456789abcdef");
	return (count);
}
