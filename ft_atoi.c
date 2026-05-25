/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: icorrale <icorrale@student.42heilbronn.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/17 08:13:05 by icorrale          #+#    #+#             */
/*   Updated: 2026/05/01 11:28:59 by icorrale         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	ft_skip_space(char	*str)
{
	int	i;

	i = 0;
	while (str[i] == ' ' || str[i] == '\t' || str[i] == '\f'
		|| str[i] == '\n' || str[i] == '\r' || str[i] == '\v')
		i++;
	return (i);
}

int	ft_atoi(const char *nptr)
{
	int	i;
	int	result;
	int	negative;

	negative = 1;
	result = 0;
	i = ft_skip_space((char *)nptr);
	if ((nptr[i] == '+' || nptr[i] == '-')
		&& nptr[i + 1] != '-' && nptr[i + 1] != '+')
	{
		if (nptr[i] == '-')
			negative = -1;
		i++;
	}
	while (nptr[i] >= 48 && nptr[i] <= 57)
	{
		result = result * 10 + nptr[i] - '0';
		i++;
	}
	return (negative * result);
}

// int	main(void)
// {
// 	printf("%i\n", ft_atoi("\n\t\v\f\r+1"));
// 	printf("%i\n", atoi("\n\t\v\f\r+1"));
// }
