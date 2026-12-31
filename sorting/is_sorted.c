/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   is_sorted.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hasrar <hasrar@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/31 21:29:41 by hasrar            #+#    #+#             */
/*   Updated: 2026/12/31 21:52:44 by hasrar           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

int	is_sorted(t_node *stack_a)
{
	int	next_nb;

	if (!stack_a)
		return (0);
	while (stack_a->next)
	{
		next_nb = stack_a->next->value;
		if (stack_a->value > next_nb)
			return (0);
		stack_a = stack_a->next;
	}
	return (1);
}
