/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: icorrale <icorrale@student.42heilbronn.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/04 08:32:24 by icorrale          #+#    #+#             */
/*   Updated: 2026/05/25 11:16:15 by icorrale         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/*
 Your function has to handle the following conversions: cspdiuxX%
	%c Prints a single character.
	%s Prints a string (as defined by the common C convention).
	%p The void * pointer argument has to be printed in hexadecimal format.
	%d Prints a decimal (base 10) number.
	%i Prints an integer in base 10.
	%u Prints an unsigned decimal (base 10) number.
	%x Prints a number in hexadecimal (base 16) lowercase format.
	%X Prints a number in hexadecimal (base 16) uppercase format.
	%% Prints a percent sign.
Bonus list:
	Manage any combination of the following flags: ’-0.’ and the field 
		minimum width under all conversions.
	Manage all the following flags: ’# +’ (Yes, one of them is a space)
*/

#include "ft_printf.h"
#include <stdio.h>

static int	ft_write_conversion(char c, va_list arg_list)
{
	char	*str;
	int		sum;

	if (c == 'c')
		sum = ft_write_char(va_arg(arg_list, int));
	if (c == 's')
	{
		str = va_arg(arg_list, char *);
		if (str == NULL)
			sum = write(1, "(null)", 6);
		else
			sum = write(1, str, ft_strlen(str));
	}
	if (c == 'x' || c == 'X')
		sum = ft_print_hex(va_arg(arg_list, unsigned int), c);
	if (c == 'd' || c == 'i' || c == 'u')
	{
		sum = ft_write_number(c, va_arg(arg_list, int), "0123456789");
	}
	if (c == 'p')
		sum = ft_write_pointer(va_arg(arg_list, void *));
	if (c == '%')
		sum = write(1, "%", 1);
	return (sum);
}

int	ft_printf(const char *str, ...)
{
	va_list	ap;
	int		sum;
	int		i;

	sum = 0;
	if (str)
	{
		va_start(ap, str);
		sum = 0;
		i = 0;
		while (*(str + i))
		{
			if (*(str + i) == '%')
			{
				sum += ft_write_conversion((char)*(str + (i + 1)), ap);
				i++;
			}
			else
				sum += write(1, str + i, 1);
			i++;
		}
		va_end(ap);
	}
	return (sum);
}

// int	main(void)
// {
// 	// ft_write_hex(4294967295, "0123456789ABCDEF");
// 	// int	i = 42;
// 	// char c = 'a';
// 	// char	str[] = "hello";
// 	// printf("%i\n", 4294967295);
// 	// ft_printf("%p\n", -1);
// 	// printf("%p\n", -1);

// 	printf("HI %s aa", "42");
// 	// ft_printf(" %i ", 9223372036854775807LL);
// 	// printf(" %i ", 9223372036854775807LL);
// 	// printf(" %d ", -1);
// 	// ft_printf("%x\n%X\n%i\n%d\n%c\n%%", 
// 				// 4294967295, 4294967295, 2147483647, 2147483647, 'c');
// //	ft_get_conversion("hello %s %i %s %x", 2);
// }
