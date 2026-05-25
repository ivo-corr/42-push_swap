/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: icorrale <icorrale@student.42heilbronn.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/17 22:21:53 by icorrale          #+#    #+#             */
/*   Updated: 2026/04/25 09:08:09 by icorrale         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strdup(const char *s)
{
	char	*result;
	int		i;

	i = ft_strlen(s);
	result = ft_calloc(i + 1, sizeof(char));
	if (!result)
		return (NULL);
	i = 0;
	while (s[i])
	{
		result[i] = s[i];
		i++;
	}
	return (result);
}

// int	main(void)
// {
// 	char	s[] = "HELLO";
// 	char	*first_dup;
// 	char	*second_dup;

// 	first_dup = strdup(s);
// 	second_dup = ft_strdup(s);
// 	printf("%s\n", first_dup);
// 	printf("%s\n", second_dup);
// 	free(first_dup);
// 	free(second_dup);
// }
