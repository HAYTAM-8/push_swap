/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hasrar <hasrar@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/28 20:54:13 by hasrar            #+#    #+#             */
/*   Updated: 2026/12/28 21:40:33 by hasrar           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

int	fill_stack(char **arg, t_node **stack_a)
{
	int	i;
	int	nb;
	int	error;

	i = 1;
	error = 0;
	while (arg[i])
	{
		if (!is_number(arg[i]))
			error = 1;
		nb = ft_atoi(arg[i], &error);
		if (error == 1)
			break ;
		add_back(stack_a, create(nb));
		i++;
	}
	return (error);
}
