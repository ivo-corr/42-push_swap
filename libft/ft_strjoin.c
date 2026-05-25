/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: icorrale <icorrale@student.42heilbronn.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/17 22:51:42 by icorrale          #+#    #+#             */
/*   Updated: 2026/04/28 15:44:28 by icorrale         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strjoin(char const *s1, char const *s2)
{
	int		i;
	int		j;
	char	*result;

	if (!s1 || !s2)
		return (NULL);
	i = 0;
	while (s1[i])
		i++;
	j = 0;
	while (s2[j])
		j++;
	result = ft_calloc(i + j + 1, sizeof(char));
	if (!result)
		return (NULL);
	ft_strlcat(result, s1, i + j + 1);
	ft_strlcat(result, s2, i + j + 1);
	return (result);
}

// int	main(void)
// {
// 	char	*f_join = ft_strjoin("", "there 42");
// 	char	*s_join = ft_strjoin("hello ", "");
// 	char	*t_join = ft_strjoin("hello ", "there 42");

// 	printf("%s\n", f_join);
// 	printf("%s\n", s_join);
// 	printf("%s\n", t_join);

// }
