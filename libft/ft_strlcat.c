/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: icorrale <icorrale@student.42heilbronn.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/18 21:22:03 by icorrale          #+#    #+#             */
/*   Updated: 2026/04/28 12:17:15 by icorrale         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stddef.h>
#include <stdio.h>
#include <stdlib.h>
#include "libft.h"

size_t	ft_strlcat(char *dst, const char *src, size_t size)
{
	size_t	i;
	size_t	j;

	i = 0;
	while (dst[i])
		i++;
	j = 0;
	while (size != 0 && (i + j < size - 1) && src[j])
	{
		dst[i + j] = src[j];
		j++;
	}
	if (i < size)
	{
		dst[i + j] = '\0';
		return (i + ft_strlen(src));
	}
	return (size + ft_strlen(src));
}

// #include <bsd/string.h>	// compile with -lbsd flag

// int	main(void)
// {
// // 	char src[] = "hello";
// // 	char src_two[] = "hello";
// // 	char *dst_one = malloc(6 * sizeof(char));
// // 	char *dst_two = malloc(6 * sizeof(char));
// // 	int	i;
// // 	ft_strlcpy(dst_one, "hi", 6);
// // 	ft_strlcpy(dst_two, "hi", 6);

// // 	i = 0;
// // 	while (i < 20)
// // 	{
// // 		ft_strlcpy(dst_one, "hi", 6);
// // 		ft_strlcpy(dst_two, "hi", 6);
// // 		if (strlcat(dst_one, src, i) != ft_strlcat(dst_two, src_two, i))
// // 		{
// // 			printf("mismatch for i=%i\n", i);

// // 		}
// // 		if (ft_strncmp(dst_one, dst_two, ft_strlen(dst_one)) != 0)
// // 			printf("dst_one != dst_two for i=%i\n", i);
// // 		i++;
// // 	}
// 	char dest[30]; memset(dest, 0, 30);
// 	char * src = (char *)"AAAAAAAAA";
// 	memset(dest, 'C', 5);
// 	printf("%zu\n", ft_strlcat(dest, src, 30));
// 	printf("%s\n", dest);
// 	// ft_strlcat(dest, src, -1) == 14 && !strcmp(dest, "CCCCCAAAAAAAAA")
// }
