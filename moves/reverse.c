/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   reverse.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hasrar <hasrar@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/26 17:04:52 by hasrar            #+#    #+#             */
/*   Updated: 2026/12/27 13:43:22 by hasrar           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	reverse(t_node **list)
{
	t_node	*tmp;

	if (!(*list) || !((*list)->next))
		return ;
	tmp = *list;
	while (tmp->next->next)
		tmp = tmp->next;
	tmp->next->next = (*list);
	*list = tmp->next;
	tmp->next = NULL;
}

void	rra(t_node **stack_a)
{
	reverse(stack_a);
	putstr_fd("rra\n", 1);
}

void	rrb(t_node **stack_b)
{
	reverse(stack_b);
	putstr_fd("rrb\n", 1);
}

void	rrr(t_node **stack_a, t_node **stack_b)
{
	reverse(stack_a);
	reverse(stack_b);
	putstr_fd("rrr\n", 1);
}
