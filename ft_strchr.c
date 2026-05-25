/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: icorrale <icorrale@student.42heilbronn.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/16 15:48:01 by icorrale          #+#    #+#             */
/*   Updated: 2026/05/01 10:19:07 by icorrale         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strchr(const char *s, int c)
{
	int	i;

	i = 0;
	while (s[i])
	{
		if (s[i] == (unsigned char)c)
			return ((char *)(s + i));
		i++;
	}
	if ((unsigned char)c == '\0')
		return ((char *)(s + i));
	return (NULL);
}

// int	main(void)
// {
// 	// char	str[] = "he\nllo";
// 	// printf("ft_strchr: %s\n", ft_strchr(str, '\n'));
// 	// printf("strchr: %s\n", strchr(str, '\n'));
// 	// printf("ft_strchr: %s\n", ft_strchr(str, 'x'));
// 	// printf("strchr: %s\n", strchr(str, 'x'));
// 	// printf("%i", ('t' + 256));
// 	char	str[] = "teste";
// 	printf("%s\n", strchr(str, '\0'));
// }
