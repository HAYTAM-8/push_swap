/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hasrar <hasrar@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/20 21:42:48 by hasrar            #+#    #+#             */
/*   Updated: 2026/12/31 23:41:37 by hasrar           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	main(int argc, char **argv)
{
	t_node	*a;
	t_node	*b;
	int		error;

	if (argc == 1)
		exit (0);
	a = NULL;
	b = NULL;
	error = read_args(argv, &a);
	if (error)
		exit_error(&a);
	if (!is_sorted(a))
	{
		if (stack_size(a) == 3)
			sort_three(&a);
		else if (stack_size(a) == 2)
			sa(&a);
	}
	free_stack(&a);
	free_stack(&b);
	exit (0);
}
