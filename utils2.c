/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Utils2.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tphuwian <tphuwian@student.42bangkok.com>  #+#  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025-12-15 16:14:43 by tphuwian          #+#    #+#             */
/*   Updated: 2025-12-15 16:14:43 by tphuwian         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	hexalow(unsigned long n)
{
	char	*hex;
	int		i;

	i = 0;
	hex = "0123456789abcdef";
	if (n >= 16)
	{
		i += hexalow(n / 16);
		i += hexalow(n % 16);
	}
	else
		i += write(1, &hex[n % 16], 1);
	return (i);
}

int	hexaup(unsigned long n)
{
	char	*hex;
	int		i;

	i = 0;
	hex = "0123456789ABCDEF";
	if (n >= 16)
	{
		i += hexaup(n / 16);
		i += hexaup(n % 16);
	}
	else
		i += write(1, &hex[n % 16], 1);
	return (i);
}

int	ft_p(void *p)
{
	if (!p)
		return (ft_putstr("(nil)"));
	write(1, "0x", 2);
	return (hexalow((uintptr_t)p) + 2);
}
