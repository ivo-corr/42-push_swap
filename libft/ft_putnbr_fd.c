/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr_fd.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: icorrale <icorrale@student.42heilbronn.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/19 15:06:09 by icorrale          #+#    #+#             */
/*   Updated: 2026/05/01 11:26:43 by icorrale         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

// void	ft_putnbr_fd(int n, int fd)
// {
// 	char	*result;

// 	result = ft_itoa(n);
// 	ft_putstr_fd(result, fd);
// 	free(result);
// }

static int	ft_pow(int n, int p)
{
	if (p == 0)
		return (1);
	return (n * ft_pow(n, p - 1));
}

static int	get_order(int n)
{
	int	i;

	i = 0;
	while (n / 10 > 0)
	{
		i++;
		n = n / 10;
	}
	return (i);
}

void	ft_putnbr_fd(int n, int fd)
{
	int		order;
	char	digit;

	if (n == -2147483648)
		ft_putstr_fd("-2147483648", fd);
	else if (n == 0)
		ft_putstr_fd("0", fd);
	else if (n < 0)
	{
		write(fd, "-", 1);
		ft_putnbr_fd(n * (-1), fd);
	}
	else
	{
		order = get_order(n);
		while (order >= 0)
		{
			digit = ((n / ft_pow(10, order)) % 10) + '0';
			write(fd, &digit, 1);
			order--;
		}
	}
}

// int	main(void)
// {
// 	// ft_putnbr_fd(0, 1);
// 	// printf("\n");
// 	ft_putnbr_fd(2147483647, 1);
// 	// printf("\n");
// 	// ft_putnbr_fd(-2147483648, 1);
// }