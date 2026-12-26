/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   reverse.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hasrar <hasrar@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/25 21:35:56 by hasrar            #+#    #+#             */
/*   Updated: 2026/12/26 14:46:20 by hasrar           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ra(t_node **stack_a)
{
	t_node	*tmp;

	if (!(*stack_a) || !((*stack_a)->next))
		return ;
	tmp = *stack_a;
	while (tmp->next)
		tmp = tmp->next;
	tmp->next = *stack_a;
	(*stack_a) = (*stack_a)->next;
	(*stack_a)->next = NULL;
	*stack_a = tmp;
}

// void	rb(t_node **stack_b)
// {

// }