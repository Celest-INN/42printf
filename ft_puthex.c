/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_puthex.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: erzhuo <erzhuo@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/20 23:05:27 by erzhuo            #+#    #+#             */
/*   Updated: 2025/12/20 23:21:48 by erzhuo           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_puthex(unsigned long n, char *base)
{
	int	count;

	count = 0;
	if (n > 16)
		count += ft_puthex(n / 16, base);
	count += write(1, &base[n % 16], 1);
	return (count);
}
