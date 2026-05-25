/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: icorrale <icorrale@student.42heilbronn.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/17 13:13:59 by icorrale          #+#    #+#             */
/*   Updated: 2026/05/01 15:59:24 by icorrale         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_calloc(size_t nmemb, size_t size)
{
	void	*result;

	if (nmemb == 0 || size == 0)
	{
		result = malloc(0);
		return (result);
	}
	else
	{
		if (nmemb > SIZE_MAX / size)
			return (NULL);
		result = malloc(nmemb * size);
	}
	if (!result)
		return (NULL);
	ft_bzero(result, nmemb * size);
	return (result);
}

// int	main(void)
// {
// 	void	*ptr;
// 	void	*ptr_two;
// 	// ptr = ft_calloc(5,2);
// 	ptr = ft_calloc(0, 0);
// 	ptr_two = calloc(0, 0);
// 	printf("%p", (char *)ptr);
// 	free(ptr);
// }
