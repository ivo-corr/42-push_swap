/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: icorrale <icorrale@student.42heilbronn.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/17 07:21:38 by icorrale          #+#    #+#             */
/*   Updated: 2026/04/24 10:20:51 by icorrale         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strrchr(const char *s, int c)
{
	int	i;

	i = 0;
	while (s[i])
		i++;
	while (i >= 0)
	{
		if (s[i] == (unsigned char)c)
		{
			return ((char *)(s + i));
		}
		i--;
	}
	return (NULL);
}

// int	main(void)
// {
// 	char	str[] = "hello";
// 	printf("%s\n", strrchr(str, 0));
// 	// printf("%s\n", strrchr(str, 'l'));
// 	// printf("%s\n", ft_strrchr(str, 'x'));
// 	// printf("%s\n", strrchr(str, 'x'));
// }
