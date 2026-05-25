/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memmove.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: icorrale <icorrale@student.42heilbronn.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/16 00:55:54 by icorrale          #+#    #+#             */
/*   Updated: 2026/04/30 11:01:25 by icorrale         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memmove(void *dest, const void *src, size_t n)
{
	size_t	i;

	if (!dest && !src)
		return (dest);
	if (src < dest)
	{
		i = n;
		while (i > 0)
		{
			*((char *)(dest) + (i - 1)) = *((char *)(src) + (i - 1));
			i--;
		}
	}
	else
	{
		i = 0;
		while (i < n)
		{
			*((char *)dest + i) = *((char *)src + i);
			i++;
		}
	}
	return (dest);
}

// int	main(void)
// {
// 	// char	dest[] = "12345";
// 	// char	dest_two[] = "12345";

// 	// ft_memcpy(dest + 2, dest, 3);
// 	// printf("memcpy:\t\t%s\n", dest);
// 	// ft_memmove(dest_two + 2, dest_two, 3);
// 	// printf("memmove:\t%s\n", dest_two);
// 	// ft_memmove((void*)0, (void*)0, 10);
// 	// memmove((void*)0, (void*)0, 10);
// }
