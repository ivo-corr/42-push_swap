/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_toupper.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: icorrale <icorrale@student.42heilbronn.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/16 15:34:13 by icorrale          #+#    #+#             */
/*   Updated: 2026/04/27 19:21:02 by icorrale         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_toupper(int c)
{
	if (c >= 97 && c <= 122)
		return (c - 32);
	return (c);
}

// int	main(void)
// {
// 	int	i;

// 	printf("hello");
// 	i = 0;
// 	while (i <= 200)
// 	{
// 		if ((toupper(i) > 0 && ft_toupper(i) <= 0)
// 			|| (toupper(i) == 0 && ft_toupper(i) == 1))
// 		{
// 			printf("SOMETHING IS WRONG AT i=%i\n", i);
// 			printf("i=%i: toupper: %i\n", i, toupper(i));
// 			printf("i=%i: ft_toupper: %i\n\n", i, ft_toupper(i));
// 		}
// 		i++;
// 	}
// }