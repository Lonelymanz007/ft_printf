/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tphuwian <tphuwian@student.42bangkok.com>  #+#  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025-12-04 07:47:36 by tphuwian          #+#    #+#             */
/*   Updated: 2025-12-04 07:47:36 by tphuwian         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_printf(const char *n, ...)
{
	va_list	rec;
	int		i;
	int		d;

	va_start(rec, n);
	i = 0;
	d = 0;
	if (!n)
		return (0);
	while (n[i])
	{
		if (n[i] == '%')
		{
			d += fmt_checker(n[i + 1], &rec);
			i++;
		}
		else if (n[i] != '%')
			d += ft_putchar(n[i]);
		if (n[i] != '\0')
			i++;
	}
	va_end(rec);
	return (d);
}

int	fmt_checker(char c, va_list *arg)
{
	int	i;

	i = 0;
	if (c == '\0')
		return (0);
	else if (c == 'c')
		i += ft_putchar(va_arg(*arg, int));
	else if (c == 's')
		i += ft_putstr(va_arg(*arg, char *));
	else if (c == 'p')
		i += ft_p(va_arg(*arg, void *));
	else if (c == 'd' || c == 'i')
		i += ft_putnbr(va_arg(*arg, int));
	else if (c == 'u')
		i += ft_uputnbr(va_arg(*arg, unsigned int));
	else if (c == 'x')
		i += hexalow(va_arg(*arg, unsigned int));
	else if (c == 'X')
		i += hexaup(va_arg(*arg, unsigned int));
	else if (c == '%')
	{
		write(1, "%", 1);
		return (1);
	}
	return (i);
}
