/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_striteri.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: icorrale <icorrale@student.42heilbronn.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/19 14:45:07 by icorrale          #+#    #+#             */
/*   Updated: 2026/04/29 10:46:18 by icorrale         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_striteri(char *s, void (*f)(unsigned int, char*))
{
	unsigned int	i;

	i = 0;
	while (s[i])
	{
		f(i, s + i);
		i++;
	}
}

// void	to_upper(unsigned int i, char *s) {
// 	*(s+i) += i;
// }

// int	main(void)
// {
// 	// char	str[] = "Hello there blabla";
// 	// ft_striteri(str, my_func);
// 	// printf("%s", str);
// 	char s[] = "0000000000";
// 	ft_striteri(s, iter);
// 	printf("%s", s);
// }
