/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strnstr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: icorrale <icorrale@student.42heilbronn.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/17 07:51:16 by icorrale          #+#    #+#             */
/*   Updated: 2026/04/30 10:50:12 by icorrale         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <bsd/string.h>

char	*ft_strnstr(const char *big, const char *little, size_t len)
{
	size_t	i;
	int		j;

	i = 0;
	if (ft_strlen(little) == 0)
		return ((char *)big);
	while (big[i] && i < len)
	{
		j = 0;
		while (big[i + j] == little[j] && (i + j) < len)
		{
			if (!little[j + 1])
				return ((char *)(big + i));
			j++;
		}
		i++;
	}
	return (NULL);
}

// int	main(void)
// {
// 	// char	big[] = "aaabcabcd";
// 	// char	little[] = "cd";
// 	// char * empty = (char*)"";
// 	// printf("strnstr: %s\n", ft_strnstr(big, little, 8));
// 	// printf("ft_strnstr: %s\n", ft_strnstr(big, little, 3));
// 	printf("%s\n", ft_strnstr("lorem ipsum dolor sit amet", "ipsumm", 2147));
// 	// printf("%s\n", strnstr("lorem ipsum dolor sit amet", "ipsumm", 30));
// }
