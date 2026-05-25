/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isalnum.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: icorrale <icorrale@student.42heilbronn.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/15 14:11:24 by icorrale          #+#    #+#             */
/*   Updated: 2026/04/22 12:23:19 by icorrale         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_isalnum(int c)
{
	if (ft_isalpha(c) || ft_isdigit(c))
		return (1);
	return (0);
}

// int	main(void)
// {
// 	int	i;

// 	i = 0;
// 	while (i <= 127)
// 	{
// 		if ((isalnum(i) > 0 && ft_isalnum(i) <= 0)
// 			|| (isalnum(i) == 0 && ft_isalnum(i) == 1))
// 		{
// 			printf("SOMETHING IS WRONG at i = %i\n", i);
// 			printf("isalnum: %i\n", isalnum(i));
// 			printf("ft_isalnum: %i\n\n", ft_isalnum(i));
// 		}
// 		i++;
// 	}
// }
