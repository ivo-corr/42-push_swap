/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isprint.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: icorrale <icorrale@student.42heilbronn.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/15 16:00:22 by icorrale          #+#    #+#             */
/*   Updated: 2026/04/22 11:42:08 by icorrale         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_isprint(int c)
{
	if (!ft_isascii(c) || ((c >= 0 && c <= 31) || c == 127))
		return (0);
	return (1);
}

// int	main(void)
// {
// 	int	i;

// 	i = -100;
// 	while (i <= 200)
// 	{
// 		if ((isprint(i) > 0 && ft_isprint(i) <= 0)
// 			|| (isprint(i) == 0 && ft_isprint(i) == 1))
// 			printf("SOMETHING IS WRONG AT i=%i\n", i);
// 		printf("i=%i: isprint: %i\n", i, isprint(i));
// 		printf("i=%i: ft_isprint: %i\n\n", i, ft_isprint(i));
// 		i++;
// 	}
// }