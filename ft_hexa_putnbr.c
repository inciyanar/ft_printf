/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_hexa_putnbr.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: incyanar <incyanar@student.42istanbul.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/06 13:00:38 by incyanar          #+#    #+#             */
/*   Updated: 2026/02/09 11:52:44 by incyanar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static void	ft_hexa_fputnbr(unsigned int b, int c, int *counter)
{
	char	*base;

	if (c == 0)
		base = "0123456789abcdef";
	else
		base = "0123456789ABCDEF";
	if (b >= 16)
		ft_hexa_fputnbr(b / 16, c, counter);
	write(1, &base[b % 16], 1);
	(*counter)++;
}

void	ft_hexa_putnbr(va_list *argument, int c, int *counter)
{
	unsigned int	a;

	a = va_arg(*argument, unsigned int);
	ft_hexa_fputnbr(a, c, counter);
}
