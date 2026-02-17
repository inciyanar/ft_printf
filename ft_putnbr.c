/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: incyanar <incyanar@student.42istanbul.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/06 12:34:37 by incyanar          #+#    #+#             */
/*   Updated: 2026/02/09 11:35:23 by incyanar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static void	ft_fputnbr(long a, int *counter)
{
	char	b;

	if (a < 0)
	{
		write(1, "-", 1);
		a *= -1;
		(*counter)++;
	}
	if (a >= 10)
	{
		ft_fputnbr((a / 10), counter);
	}
	b = ((a % 10) + '0');
	write(1, &b, 1);
	(*counter)++;
}

void	ft_putnbr(int b, int *counter)
{
	long	a;

	a = (long)b;
	ft_fputnbr(a, counter);
}
