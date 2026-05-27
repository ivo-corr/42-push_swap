/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: drezan <drezan@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/20 15:39:54 by drezan            #+#    #+#             */
/*   Updated: 2026/05/04 17:37:17 by drezan           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdio.h>

static size_t	ft_count(const char *s, char c)
{
	size_t	i;
	size_t	count;

	i = 0;
	count = 0;
	while (s && s[i])
	{
		if ((s[i] != c && s[i + 1] == c) || (s[i] != c && s[i + 1] == '\0'))
			count++;
		i++;
	}
	return (count);
}

static void	ft_free(char **new, size_t j)
{
	size_t	i;

	i = 0;
	while (i < j)
	{
		free(new[i]);
		i++;
	}
	free(new);
}

static char	*ft_strmalloc(const char *s, char c)
{
	size_t	i;
	size_t	len;
	char	*str;

	len = 0;
	i = 0;
	while (s[len] != c && s[i])
		len++;
	str = malloc((len + 1) * sizeof(char));
	if (!str)
		return (NULL);
	while (i < len)
	{
		str[i] = s[i];
		i++;
	}
	str[i] = '\0';
	return (str);
}

char	**ft_split(char const *s, char c)
{
	char	**new;
	size_t	j;
	size_t	i;

	new = malloc(sizeof(char *) * (ft_count(s, c) + 1));
	if (!new)
		return (NULL);
	i = 0;
	j = 0;
	while (s[i])
	{
		while (s[i] && s[i] == c)
			i++;
		if (s[i])
		{
			new[j] = ft_strmalloc(s + i, c);
			if (!new[j])
				return (ft_free(new, j), NULL);
			j++;
		}
		while (s[i] && s[i] != c)
			i++;
	}
	return (new[j] = NULL, new);
}

// int	main(void)
// {
// 	char const *s = "TRipouille";
// 	char **expected = ft_split(s, ' ');
// 	int i;
// 	i = 0;
// 	while (expected[i])
// 	{
// 		printf("%s|", expected[i]);
// 		free(expected[i]);
// 		i++;
// 	}
// 	printf("%s|", expected[i]);
// 	free(expected[i]);
// 	free(expected);
// 	return (0);
// }