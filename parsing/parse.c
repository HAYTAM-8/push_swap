/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hasrar <hasrar@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/28 20:54:13 by hasrar            #+#    #+#             */
/*   Updated: 2026/12/30 23:09:13 by hasrar           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

int	add_numbers(char **arg, t_node **stack)
{
	int		i;
	int		nb;
	int		error;
	t_node	*node;

	i = 1;
	error = 0;
	while (arg[i])
	{
		if (!is_number(arg[i]))
			error = 1;
		nb = ft_atoi(arg[i], &error);
		if (error == 1 || is_duplicate(nb, *stack, &error))
			break ;
		node = create_node(nb);
		if (!node)
		{
			error = 1;
			break ;
		}
		add_back(stack, node);
		i++;
	}
	return (error);
}
