/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: icorrale <icorrale@student.42heilbronn.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/04 10:24:40 by icorrale          #+#    #+#             */
/*   Updated: 2026/05/25 11:14:37 by icorrale         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include <stdarg.h>
# include <unistd.h>
# include "libft.h"

int	ft_printf(const char *str, ...);
int	ft_write_char(const char c);
int	ft_write_number(char c, long l, char *base);
int	ft_write_hex(unsigned long nbr, char *base);
int	ft_write_pointer(void *ptr);
int	ft_print_hex(unsigned long nbr, char c);

#endif
