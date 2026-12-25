/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hasrar <hasrar@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/24 20:31:02 by hasrar            #+#    #+#             */
/*   Updated: 2026/12/25 19:31:54 by hasrar           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	sa(t_node **list)
{
	t_node	*tmp;

	if (!(*list) || !((*list)->next))
		return ;
	tmp = (*list);
	*list = (*list)->next;
	tmp->next = (*list)->next;
	(*list)->next = tmp;
}

void	sb(t_node **list)
{
	t_node	*tmp;

	if (!(*list) || !((*list)->next))
		return ;
	tmp = (*list);
	*list = (*list)->next;
	tmp->next = (*list)->next;
	(*list)->next = tmp;
}

void	ss(t_node **stack_a, t_node **stack_b)
{
	sa(stack_a);
	sb(stack_b);
}
