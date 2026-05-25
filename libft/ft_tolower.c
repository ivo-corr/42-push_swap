/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_tolower.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: icorrale <icorrale@student.42heilbronn.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/16 15:45:58 by icorrale          #+#    #+#             */
/*   Updated: 2026/04/22 23:10:13 by icorrale         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_tolower(int c)
{
	if (c >= 65 && c <= 90)
		return (c + 32);
	return (c);
}

// int	main(void)
// {
// 	int	i;

// 	i = 0;
// 	while (i <= 200)
// 	{
// 		if ((tolower(i) > 0 && ft_tolower(i) <= 0)
// 			|| (tolower(i) == 0 && ft_tolower(i) == 1))
// 		{
// 			printf("SOMETHING IS WRONG AT i=%i\n", i);
// 			printf("i=%i: tolower: %i\n", i, tolower(i));
// 			printf("i=%i: ft_tolower: %i\n\n", i, ft_tolower(i));
// 		}
// 		i++;
// 	}
// }