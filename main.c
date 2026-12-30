/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hasrar <hasrar@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/20 21:42:48 by hasrar            #+#    #+#             */
/*   Updated: 2026/12/30 23:07:56 by hasrar           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	main(int argc, char **argv)
{
	t_node	*a;
	t_node	*b;
	int		error;

	(void)argc;
	a = NULL;
	b = NULL;

	error = parse_args(argv, &a);
	if (error)
		exit_error(&a);

	print(a, b);
	free_stack(&a);
	free_stack(&b);
}
