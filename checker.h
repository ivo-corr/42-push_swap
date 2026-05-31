/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker.h                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: icorrale <icorrale@student.42heilbronn.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/29 16:19:06 by icorrale          #+#    #+#             */
/*   Updated: 2026/05/31 08:37:49 by icorrale         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
#include "push_swap.h"

int		is_op(char *op);
void	operate(t_dlist **stack_a, t_dlist **stack_b, t_dlist *node);
void	operate_list(t_dlist **stack_a, t_dlist **ops);
int		read_ops(char buff[4], t_dlist **ops);
void	ft_clear_memory(t_dlist **stack_a, t_dlist **stack_b, t_dlist **ops);