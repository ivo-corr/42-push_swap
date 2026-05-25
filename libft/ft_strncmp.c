/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncmp.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: icorrale <icorrale@student.42heilbronn.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/16 16:18:19 by icorrale          #+#    #+#             */
/*   Updated: 2026/04/26 20:58:54 by icorrale         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_strncmp(const char *s1, const char *s2, size_t n)
{
	size_t	i;

	if (n == 0)
		return (0);
	i = 0;
	while ((unsigned char)s1[i] == (unsigned char)s2[i]
		&& s1[i] && i < (n - 1))
	{
		i++;
	}
	return (((unsigned char)s1[i] - (unsigned char)s2[i]));
}

// int	main(void)
// {
// 	signed char	str1[] = "test";
// 	signed char	str2[] = "test";
// 	size_t		len = strlen((const char *)str1);
// 	str2[3] = -42;
// }