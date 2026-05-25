/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: icorrale <icorrale@student.42heilbronn.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/23 13:09:34 by icorrale          #+#    #+#             */
/*   Updated: 2026/05/02 12:35:58 by icorrale         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	ft_contains(const char *set, char c)
{
	int	i;

	i = 0;
	while (set[i])
	{
		if (set[i] == c)
			return (1);
		i++;
	}
	return (0);
}

char	*ft_strtrim(char const *s1, char const *set)
{
	char	*result;
	int		left;
	int		right;

	result = NULL;
	if (!s1 || !set)
	{
		result = ft_strdup(s1);
	}
	left = 0;
	while (s1[left] && ft_contains(set, s1[left]))
	{
		left++;
	}
	right = ft_strlen(s1);
	while (right > 0
		&& ft_contains(set, s1[right - 1]))
	{
		right--;
	}
	result = ft_substr(s1, left, right - left);
	if (!result)
		return (NULL);
	return (result);
}

// int	main(void)
// {
// 	// // char	str[] = "+-++-+12345+++-+";
// 	// // char	set[] = "-+";
// 	// char	str[] = "";
// 	// char	set[] = "-+";
// 	// char	*result;

// 	// result = ft_strtrim(str, set);
// 	// free(result);
//     // char *s1 = "\t   Hello \t  Please\n Trim me !\t\t\t\n  \t\t\t\t  ";
//     // char *s2 = "Hello \t  Please\n Trim me !";
//     // int r_size = strlen(s2);
//     // ft_strtrim(s1, " \n\t");
// 	// ft_strtrim(" . abcd", " ");
// 	ft_strtrim("", " ");
// }
