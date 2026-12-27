/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotate.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hasrar <hasrar@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/25 21:35:56 by hasrar            #+#    #+#             */
/*   Updated: 2026/12/27 12:43:26 by hasrar           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	ra(t_node **stack_a)
{
	t_node	*tmp;

	if (!(*stack_a) || !((*stack_a)->next))
		return ;
	tmp = *stack_a;
	while (tmp->next)
		tmp = tmp->next;
	tmp->next = *stack_a;
	*stack_a = (*stack_a)->next;
	tmp->next->next = NULL;
}

void	rb(t_node **stack_b)
{
	t_node	*tmp;

	if (!(*stack_b) || !((*stack_b)->next))
		return ;
	tmp = *stack_b;
	while (tmp->next)
		tmp = tmp->next;
	tmp->next = *stack_b;
	*stack_b = (*stack_b)->next;
	tmp->next->next = NULL;
}

void	rr(t_node **stack_a, t_node **stack_b)
{
	ra(stack_a);
	rb(stack_b);
}
