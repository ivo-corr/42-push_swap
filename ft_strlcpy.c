/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcpy.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: icorrale <icorrale@student.42heilbronn.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/16 14:19:25 by icorrale          #+#    #+#             */
/*   Updated: 2026/04/28 12:15:25 by icorrale         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlcpy(char *dst, const char *src, size_t size)
{
	size_t	i;

	if (size == 0)
		return (ft_strlen(src));
	i = 0;
	while (i < (size - 1) && src[i])
	{
		*(dst + i) = *(src + i);
		i++;
	}
	if (size > 0)
		*(dst + i) = '\0';
	return (ft_strlen(src));
}

// #include <bsd/string.h>	// compile with -lbsd flag

// int	main(void)
// {
// 	char src[] = "hello";
// 	char src_two[] = "hallo";
// 	char *dst_one = malloc(6 * sizeof(char));
// 	char *dst_two = malloc(6 * sizeof(char));
// 	dst_one[0] = 'h';
// 	dst_one[1] = 'i';
// 	dst_two[0] = 'h';
// 	dst_two[1] = 'i';
// 	int 	i;

// 	i = 0;
// 	// printf("strlcpy: %zu\n", strlcpy(NULL, src, 10));
// 	printf("ft_strlcpy: %zu\n\n", ft_strlcpy(NULL, src, 10));
// 	// printf("strlcpy dst: %s\n", dst_one);
// 	printf("ft_strlcpy dst: %s\n", dst_two);

// }
