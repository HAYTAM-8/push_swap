/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   reverse.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hasrar <hasrar@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/26 17:04:52 by hasrar            #+#    #+#             */
/*   Updated: 2026/12/27 12:43:23 by hasrar           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	rra(t_node **stack_a)
{
	t_node	*tmp;

	if (!(*stack_a) || !((*stack_a)->next))
		return ;
	tmp = *stack_a;
	while (tmp->next->next)
		tmp = tmp->next;
	tmp->next->next = (*stack_a);
	*stack_a = tmp->next;
	tmp->next = NULL;
}

void	rrb(t_node **stack_b)
{
	t_node	*tmp;

	if (!(*stack_b) || !((*stack_b)->next))
		return ;
	tmp = *stack_b;
	while (tmp->next->next)
		tmp = tmp->next;
	tmp->next->next = (*stack_b);
	*stack_b = tmp->next;
	tmp->next = NULL;
}

void	rrr(t_node **stack_a, t_node **stack_b)
{
	rra(stack_a);
	rrb(stack_b);
}
