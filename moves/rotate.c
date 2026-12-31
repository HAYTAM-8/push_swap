/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotate.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hasrar <hasrar@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/25 21:35:56 by hasrar            #+#    #+#             */
/*   Updated: 2026/12/31 21:12:16 by hasrar           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	rotate(t_node **list)
{
	t_node	*tmp;

	if (!(*list) || !((*list)->next))
		return ;
	tmp = *list;
	while (tmp->next)
		tmp = tmp->next;
	tmp->next = *list;
	*list = (*list)->next;
	tmp->next->next = NULL;
}

void	ra(t_node **stack_a)
{
	rotate(stack_a);
	print_text("ra\n", 1);
}

void	rb(t_node **stack_b)
{
	rotate(stack_b);
	print_text("rb\n", 1);
}

void	rr(t_node **stack_a, t_node **stack_b)
{
	rotate(stack_a);
	rotate(stack_b);
	print_text("rr\n", 1);
}
