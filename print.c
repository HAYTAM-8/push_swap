/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   print.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hasrar <hasrar@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/20 23:13:03 by hasrar            #+#    #+#             */
/*   Updated: 2026/12/31 21:08:34 by hasrar           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	print_text(char *str, int fd)
{
	int	i;

	i = 0;
	while (str[i])
		i++;
	write(fd, str, i);
}

void	print_number(long n, int fd)
{
	char	c;

	if (n < 0)
	{
		write(fd, "-", 1);
		n *= -1;
	}
	if (n >= 10)
		print_number(n / 10, fd);
	c = n % 10 + '0';
	write(fd, &c, 1);
}

void	print_stacks(t_node *a, t_node *b)
{
	write(2, "a: ", 3);
	while (a)
	{
		print_number(a->value, 2);
		write(2, " ", 1);
		a = a->next;
	}
	write(2, "\n", 1);
	write(2, "b: ", 3);
	while (b)
	{
		print_number(b->value, 2);
		write(2, " ", 1);
		b = b->next;
	}
	write(2, "\n", 1);
}
