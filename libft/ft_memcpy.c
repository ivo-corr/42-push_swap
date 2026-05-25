/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcpy.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: icorrale <icorrale@student.42heilbronn.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/16 00:06:41 by icorrale          #+#    #+#             */
/*   Updated: 2026/04/30 10:54:08 by icorrale         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memcpy(void *dest, const void *src, size_t n)
{
	size_t	i;

	if (!dest && !src)
		return (NULL);
	i = 0;
	while (i < n)
	{
		*(char *)(dest + i) = *(char *)(src + i);
		i++;
	}
	return (dest);
}

// int	main(void)
// {
// 	char	s1[] = "hello";
// 	char	s2[] = "42";
// 	char	s1n[] = "hello";
// 	char	s2n[] = "42";

// 	memcpy(s1, s2, 2);
// 	printf("output of memcpy: %s\n", s1);
// 	ft_memcpy(s1n, s2n, 2);
// 	printf("output of ft_memcpy: %s\n", s1);
// }
