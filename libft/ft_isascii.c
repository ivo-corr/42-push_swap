/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isascii.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: icorrale <icorrale@student.42heilbronn.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/15 14:16:27 by icorrale          #+#    #+#             */
/*   Updated: 2026/05/01 09:46:44 by icorrale         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_isascii(int c)
{
	if (c >= 0 && c <= 127)
		return (1);
	return (0);
}

// int	main(void)
// {
// 	int	i;

// 	i = 0;
// 	while (i <= 300)
// 	{
// 		if ((isascii(i) > 0 && ft_isascii(i) <= 0)
// 			|| (isascii(i) == 0 && ft_isascii(i) == 1))
// 			printf("SOMETHING IS WRONG!!!!\n");
// 		printf("%i isascii: %i\n", i, isascii(i));
// 		printf("%i ft_isascii: %i\n\n", i, ft_isascii(i));
// 		i++;
// 	}
// }