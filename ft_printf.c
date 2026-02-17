/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: incyanar <incyanar@student.42istanbul.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/06 10:49:30 by incyanar          #+#    #+#             */
/*   Updated: 2026/02/09 12:19:30 by incyanar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

void	ft_str_writer(va_list *argument, int *counter)
{
	int		i;
	char	*s;

	i = 0;
	s = va_arg(*argument, char *);
	if (!s)
	{
		write(1, "(null)", 6);
		*counter += 6;
		return ;
	}
	while (s[i])
	{
		write(1, &s[i], 1);
		i++;
		(*counter)++;
	}
}

void	ft_uint_writer(va_list *argument, int *counter)
{
	unsigned int	x;

	x = va_arg(*argument, unsigned int);
	ft_unsigned_putnbr(x, counter);
}

void	ft_void_helper(unsigned long n, int *counter)
{
	char	*base;

	base = "0123456789abcdef";
	if (n >= 16)
		ft_void_helper(n / 16, counter);
	write(1, &base[n % 16], 1);
	(*counter)++;
}

void	ft_void_writer(va_list *argument, int *counter)
{
	unsigned long	a;

	a = (unsigned long)va_arg(*argument, void *);
	if (a == 0)
	{
		write(1, "(nil)", 5);
		*counter += 5;
		return ;
	}
	write(1, "0x", 2);
	*counter += 2;
	ft_void_helper(a, counter);
}

int	ft_printf(const char *x, ...)
{
	va_list	argument;
	int		i;
	int		counter;

	counter = 0;
	i = 0;
	va_start(argument, x);
	if (!x)
		return (-1);
	while (x[i])
	{
		if (x[i] == '%')
		{
			i++;
			ft_format_writer(x[i], &argument, &counter);
		}
		else
		{
			write(1, &x[i], 1);
			counter++;
		}
		i++;
	}
	va_end(argument);
	return (counter);
}
