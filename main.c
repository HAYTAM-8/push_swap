/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hasrar <hasrar@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/20 21:42:48 by hasrar            #+#    #+#             */
/*   Updated: 2026/12/30 19:39:48 by hasrar           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include <stdio.h>

int	main(int argc, char **argv)
{
	int	i;
	char	**s;

	(void)argc;
	i = 0;
	s = split(argv[1]);
	while (s[i])
	{
		printf("[%s]\n", argv[i]);
		i++;
	}
	return (0);
}
