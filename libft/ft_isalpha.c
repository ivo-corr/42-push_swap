/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isalpha.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: icorrale <icorrale@student.42heilbronn.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/15 13:50:28 by icorrale          #+#    #+#             */
/*   Updated: 2026/04/22 11:44:03 by icorrale         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_isalpha(int c)
{
	if ((c >= 65 && c <= 90) || (c >= 97 && c <= 122))
	{
		return (1);
	}
	return (0);
}

// int	main(void)
// {
// 	int	i;

// 	i = -100;
// 	while (i <= 300)
// 	{
// 		if ((isalpha(i) > 0 && ft_isalpha(i) <= 0)
// 			|| (isalpha(i) == 0 && ft_isalpha(i) == 1))
// 			printf("SOMETHING IS WRONG!!!!");
// 		// printf("isalpha: %i\n", isalpha(i));
// 		// printf("ft_isalpha: %i\n\n", ft_isalpha(i));
// 		i++;
// 	}
// }