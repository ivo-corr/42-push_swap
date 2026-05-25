/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_substr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: icorrale <icorrale@student.42heilbronn.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/17 22:39:30 by icorrale          #+#    #+#             */
/*   Updated: 2026/04/28 15:14:01 by icorrale         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_substr(char const *s, unsigned int start, size_t len)
{
	unsigned int	i;
	char			*result;
	size_t			actual_writable;

	if (start < ft_strlen(s))
	{
		i = start;
		actual_writable = ft_strlen(s) - start;
		if (len < actual_writable)
			result = ft_calloc(len + 1, sizeof(char));
		else
			result = ft_calloc(actual_writable + 1, sizeof(char));
		if (!result)
			return (NULL);
		while (s[i] && i < (start + (len)) && start < ft_strlen(s))
		{
			result[i - start] = s[i];
			i++;
		}
	}
	else
	{
		result = ft_calloc(1, sizeof(char));
	}
	return (result);
}

// int	main(void)
// {
// 	// char	str[] = "HELLO THERE HOW ARE YOU BLA BLA BIG STRING?";
// 	// char	*f_res = ft_substr(str, 0, 0);
// 	// char	*s_res = ft_substr(str, 7, 3);
// 	// char	*t_res = ft_substr(str, 7, 300);

// 	// printf("%s\n", f_res);
// 	// printf("%s\n", s_res);
// 	// printf("%s\n", t_res);

// 	// free(f_res);
// 	// free(s_res);
// 	// free(t_res);
// 	// char * s = ft_substr("tripouille", 100, 1);
// 	printf("%s", ft_substr("", 0, 0)); // , ""
// 	printf("%s", ft_substr("", 0, 1)); // , ""
// 	printf("%s", ft_substr("", 1, 1)); // , ""
// 	printf("%s", ft_substr("hola", -1, 0)); // , ""
// 	printf("%s", ft_substr("hola", 0, -1)); // , "hola"
// 	printf("%s", ft_substr("hola", -1, -1)); // , ""
// 	printf("%s", ft_substr("hola", 0, 0)); // , ""
// 	printf("%s", ft_substr("hola", 0, 1)); // , "h"
// 	printf("%s", ft_substr("hola", 0, 3)); // , "hol"
// 	printf("%s", ft_substr("hola", 0, 4)); // , "hola"
// 	printf("%s", ft_substr("hola", 0, 5)); // , "hola"
// 	printf("%s", ft_substr("hola", 2, 0)); // , ""
// 	printf("%s", ft_substr("hola", 2, 1)); // , "l"
// 	printf("%s", ft_substr("hola", 2, 2)); // , "la"
// 	printf("%s", ft_substr("hola", 2, 3)); // , "la"
// 	printf("%s", ft_substr("hola", 2, 30)); // , "la"
// 	printf("%s", ft_substr("hola", 3, 0)); // , ""
// 	printf("%s", ft_substr("hola", 3, 1)); // , "a"
// 	printf("%s", ft_substr("hola", 3, 2)); // , "a"
// 	printf("%s", ft_substr("hola", 4, 0)); // , ""
// 	printf("%s", ft_substr("hola", 4, 1)); // , ""
// 	printf("%s", ft_substr("hola", 4, 20)); //  ""
// 	printf("%s", ft_substr("hola", 5, 2)); // ""
// }
