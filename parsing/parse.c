/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hasrar <hasrar@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/28 20:54:13 by hasrar            #+#    #+#             */
/*   Updated: 2026/12/31 21:12:56 by hasrar           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

int	add_numbers(char **table, t_node **stack)
{
	int		i;
	int		nb;
	int		error;
	t_node	*node;

	i = 0;
	error = 0;
	while (table[i])
	{
		if (!is_number(table[i]))
			error = 1;
		nb = ft_atoi(table[i], &error);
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

int	read_args(char **arg, t_node **stack_a)
{
	int		i;
	char	**table;

	i = 1;
	while (arg[i])
	{
		table = split_words(arg[i]);
		if (!table)
			return (1);
		if (!table[0] || add_numbers(table, stack_a))
		{
			free_words(table);
			return (1);
		}
		free_words(table);
		i++;
	}
	return (0);
}
