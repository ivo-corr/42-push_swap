/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putendl_fd.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: icorrale <icorrale@student.42heilbronn.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/19 15:02:59 by icorrale          #+#    #+#             */
/*   Updated: 2026/04/21 21:16:41 by icorrale         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_putendl_fd(char *s, int fd)
{
	int	i;

	i = 0;
	while (s[i])
	{
		write(fd, (s + i), 1);
		i++;
	}
	write(fd, "\n", 1);
}

//int	main(void)
//{
//	ft_putendl_fd("Hello!!", 1);
//	ft_putendl_fd("new line B)", 1);
//}
