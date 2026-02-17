/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: incyanar <incyanar@student.42istanbul.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/09 11:59:34 by incyanar          #+#    #+#             */
/*   Updated: 2026/02/09 11:59:36 by incyanar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include <stdarg.h>
# include <unistd.h>

void	ft_putnbr(int b, int *counter);
int		ft_printf(const char *x, ...);
void	ft_hexa_putnbr(va_list *argument, int c, int *counter);
void	ft_format_writer(const char x, va_list *argument, int *counter);
void	ft_unsigned_putnbr(unsigned int c, int *counter);
void	ft_char_writer(va_list *argument, int *counter);
void	ft_int_writer(va_list *argument, int *counter);
void	ft_str_writer(va_list *argument, int *counter);
void	ft_uint_writer(va_list *argument, int *counter);
void	ft_void_writer(va_list *argument, int *counter);

#endif
