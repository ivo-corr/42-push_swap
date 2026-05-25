/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_bzero.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: icorrale <icorrale@student.42heilbronn.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/16 00:00:57 by icorrale          #+#    #+#             */
/*   Updated: 2026/04/22 12:27:03 by icorrale         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_bzero(void *s, size_t n)
{
	size_t	i;

	i = 0;
	while (i < n)
	{
		*(char *)(s + i) = '\0';
		i++;
	}
}

// int	main(void)
// {
// 	char	*str;
// 	int		i;

// 	str = malloc(15 * sizeof(char));
// 	*str = 'h';
// 	*(str + 1) = 'i';
// 	ft_bzero(str, 1);
// 	i = 0;
// 	while (i < 15)
// 	{
// 		printf("%i ", *(str + i));
// 		i++;
// 	}
// }