/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_three.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hasrar <hasrar@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/31 23:03:20 by hasrar            #+#    #+#             */
/*   Updated: 2026/12/31 23:37:52 by hasrar           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	sort_three(t_node **stack_a)
{
	int		first;
	int		second;
	int		third;

	first = (*stack_a)->value;
	second = (*stack_a)->next->value;
	third = (*stack_a)->next->next->value;
	if (first > second && !(second > third) && !(first > third))
		sa(stack_a);
	else if (first > second && !(second > third) && first > third)
		ra(stack_a);
	else if (!(first > second) && second > third && first > third)
		rra(stack_a);
	else if (!(first > second) && second > third && !(first > third))
	{
		sa(stack_a);
		ra(stack_a);
	}
	else
	{
		ra(stack_a);
		sa(stack_a);
	}
}
