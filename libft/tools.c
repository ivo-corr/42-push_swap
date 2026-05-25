/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   tools.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: icorrale <icorrale@student.42heilbronn.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/07 12:37:15 by icorrale          #+#    #+#             */
/*   Updated: 2026/05/25 11:17:50 by icorrale         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_write_char(const char c)
{
	return (write(1, &c, 1));
}

int	ft_print_hex(unsigned long nbr, char c)
{
	if (c == 'X')
		return (ft_write_hex(nbr, "0123456789ABCDEF"));
	return (ft_write_hex(nbr, "0123456789abcdef"));
}

int	ft_write_hex(unsigned long nbr, char *base)
{
	int	sum;

	if (nbr / 16 == 0)
		sum = write(1, &(base[nbr % 16]), 1);
	else
	{
		sum = ft_write_hex(nbr / 16, base);
		sum += write(1, &(base[nbr % 16]), 1);
	}
	return (sum);
}

int	ft_write_pointer(void *ptr)
{
	int				sum;
	unsigned long	ptrnbr;

	ptrnbr = (unsigned long)ptr;
	if (ptrnbr == 0)
		sum = write(1, "(nil)", 5);
	else
	{
		sum = write(1, "0x", 2);
		sum += ft_write_hex(ptrnbr, "0123456789abcdef");
	}
	return (sum);
}

int	ft_write_number(char c, long l, char *base)
{
	int				sum;
	long			nbr;

	nbr = l;
	sum = 0;
	if (c == 'u')
		nbr = (unsigned int)l;
	else
		nbr = (int)l;
	if (nbr < 0)
	{
		sum = write(1, "-", 1);
		nbr = nbr * -1;
	}
	if (nbr / 10 == 0)
		sum += write(1, &(base[nbr % 10]), 1);
	else
	{
		sum += ft_write_number(c, nbr / 10, base);
		sum += write(1, &(base[nbr % 10]), 1);
	}
	return (sum);
}
