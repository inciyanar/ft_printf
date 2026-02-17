/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_format_writer.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: incyanar <incyanar@student.42istanbul.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/06 12:31:33 by incyanar          #+#    #+#             */
/*   Updated: 2026/02/09 12:06:16 by incyanar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

void	ft_unsigned_putnbr(unsigned int c, int *counter)
{
	char	a;

	if (c >= 10)
	{
		ft_unsigned_putnbr((c / 10), counter);
	}
	a = ((c % 10) + '0');
	write(1, &a, 1);
	(*counter)++;
}

void	ft_char_writer(va_list *argument, int *counter)
{
	char	x;

	x = (char)va_arg(*argument, int);
	write(1, &x, 1);
	(*counter)++;
}

void	ft_int_writer(va_list *argument, int *counter)
{
	int	x;

	x = (int)va_arg(*argument, int);
	ft_putnbr(x, counter);
}

void	ft_format_writer(const char x, va_list *argument, int *counter)
{
	if (x == 'c')
		ft_char_writer(argument, counter);
	else if (x == 'd' || x == 'i')
		ft_int_writer(argument, counter);
	else if (x == 's')
		ft_str_writer(argument, counter);
	else if (x == 'u')
		ft_uint_writer(argument, counter);
	else if (x == '%')
	{
		write(1, "%", 1);
		(*counter)++;
	}
	else if (x == 'x')
		ft_hexa_putnbr(argument, 0, counter);
	else if (x == 'X')
		ft_hexa_putnbr(argument, 1, counter);
	else if (x == 'p')
		ft_void_writer(argument, counter);
}
