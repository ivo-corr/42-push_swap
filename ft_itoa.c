/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: icorrale <icorrale@student.42heilbronn.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/19 15:47:33 by icorrale          #+#    #+#             */
/*   Updated: 2026/05/01 17:52:15 by icorrale         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	get_order(int n)
{
	int	order;

	order = 0;
	if (n < 0)
		n = n * -1;
	while (n / 10 > 0)
	{
		order++;
		n = n / 10;
	}
	return (order);
}

static int	ft_pow(int base, int pow)
{
	if (pow == 0)
		return (1);
	return (base * ft_pow(base, pow - 1));
}

char	*ft_itoa(int n)
{
	char	*result;
	int		order;
	int		i;

	if (n == -2147483648)
		return (ft_strjoin("", "-2147483648"));
	i = 0;
	order = get_order(n);
	result = ft_calloc(order + 2 + (n < 0), sizeof(char));
	if (!result)
		return (NULL);
	if (n < 0)
	{
		result[0] = '-';
		n = n * (-1);
		i++;
	}
	while (order >= 0)
		result[i++] = ((n / ft_pow(10, order--)) % 10) + '0';
	return (result);
}

// int	main(void)
// {
// 	// char	*r1;
// 	char	*r2;
// 	// char	*r3;

// 	// r1 = ft_itoa(-2147483648);
// 	r2 = ft_itoa(-5859);
// 	// r3 = ft_itoa(2147483647);
// 	// printf("-2147483648: %s\n", r1);
// 	// printf("1: %s\n", r2);
// 	// printf("2147483647: %s\n", r3);
// 	// free(r1);
// 	free(r2);
// 	// free(r3);
// }
