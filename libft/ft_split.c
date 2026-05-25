/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: icorrale <icorrale@student.42heilbronn.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/23 16:42:16 by icorrale          #+#    #+#             */
/*   Updated: 2026/04/29 16:16:02 by icorrale         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	skip_intro(char const *s, int i, char c)
{
	while (s[i] == c)
		i++;
	return (i);
}

static void	free_arr(int len, char	**arr)
{
	int	i;

	i = 0;
	while (i < len)
	{
		free(arr[i]);
		i++;
	}
	free(arr);
}

static int	count_words(char *str, char s)
{
	int	i;
	int	words;

	i = 0;
	if (str[0] != s && str[0] != '\0')
		words = 1;
	else
		words = 0;
	while (str[i])
	{
		if (str[i] == s && str[i + 1] != s && str[i + 1] != '\0')
		{
			words++;
		}
		i++;
	}
	return (words);
}

static void	*word_alloc(char *s, char c)
{
	if (ft_strchr(s, c))
	{
		return (ft_calloc((ft_strchr(s, c)) - (s) + 1, sizeof(char)));
	}
	else
	{
		return (ft_calloc((ft_strchr(s, 0)) - (s) + 1, sizeof(char)));
	}
}

char	**ft_split(char const *s, char c)
{
	char	**result;
	int		i;
	int		j;
	int		index;

	result = ft_calloc(count_words((char *)s, c) + 1, sizeof(char *));
	if (!result)
		return (NULL);
	i = 0;
	index = 0;
	while (s[i])
	{
		i = skip_intro(s, i, c);
		if (s[i])
			result[index++] = word_alloc((char *)s + i, c);
		if (index > 0 && !result[index - 1])
		{
			free_arr(index - 1, result);
			return (NULL);
		}
		j = 0;
		while (s[i] && s[i] != c)
			result[index - 1][j++] = s[i++];
	}
	return (result);
}

// int	main(void)
// {
// 	char	**arr;
// 	int		i;

// 	arr = ft_split("--hello-42--some-more-words-here.", '-');
// 	i = 0;
// 	while (i < 6)
// 	{
// 		printf("%s\n", arr[i]);
// 		free(arr[i]);
// 		i++;
// 	}
// 	free(arr);
// }
