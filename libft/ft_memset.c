/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memset.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: icorrale <icorrale@student.42heilbronn.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/15 16:45:42 by icorrale          #+#    #+#             */
/*   Updated: 2026/04/22 12:22:43 by icorrale         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memset(void *s, int c, size_t n)
{
	size_t	i;

	i = 0;
	while (i < n)
	{
		*(char *)(s + i) = c;
		i++;
	}
	return (s);
}

// int	main(void)
// {
// 	char	*str;
// 	int		i;

// 	str = malloc(15 * sizeof(char));
// 	ft_memset(str, 15, 10);
// 	i = 0;
// 	while (i < 15)
// 	{
// 		printf("%i ", *(str + i));
// 		i++;
// 	}
// }
