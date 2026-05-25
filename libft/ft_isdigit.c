/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isdigit.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: icorrale <icorrale@student.42heilbronn.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/15 14:05:40 by icorrale          #+#    #+#             */
/*   Updated: 2026/04/22 11:44:39 by icorrale         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_isdigit(int c)
{
	if (c >= 48 && c <= 57)
		return (1);
	return (0);
}

// int	main(void)
// {
// 	int	i;

// 	i = -100;
// 	while (i <= 300)
// 	{
// 		if ((isdigit(i) > 0 && ft_isdigit(i) <= 0)
// 			|| (isdigit(i) == 0 && ft_isdigit(i) == 1))
// 			printf("SOMETHING IS WRONG!!!!\n");
// 		// printf("isdigit: %i\n", isdigit(i));
// 		// printf("ft_isdigit: %i\n\n", ft_isdigit(i));
// 		i++;
// 	}
// }