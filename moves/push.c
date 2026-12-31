/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hasrar <hasrar@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/25 20:37:31 by hasrar            #+#    #+#             */
/*   Updated: 2026/12/31 21:11:47 by hasrar           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	push(t_node **from, t_node **to)
{
	t_node	*tmp;

	if (!(*from))
		return ;
	tmp = *from;
	*from = tmp->next;
	tmp->next = *to;
	*to = tmp;
}

void	pb(t_node **stack_a, t_node **stack_b)
{
	push(stack_a, stack_b);
	print_text("pb\n", 1);
}

void	pa(t_node **stack_a, t_node **stack_b)
{
	push(stack_b, stack_a);
	print_text("pa\n", 1);
}
