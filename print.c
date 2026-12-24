/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   print.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hasrar <hasrar@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/20 23:13:03 by hasrar            #+#    #+#             */
/*   Updated: 2026/12/22 22:06:03 by hasrar           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	put_number(long n)
{
	char	c;

	if (n < 0)
	{
		write(2, "-", 1);
		n *= -1;
	}
	if (n >= 10)
		put_number(n / 10);
	c = n % 10 + '0';
	write(2, &c, 1);
}

void	print(t_node *a, t_node *b)
{
	write(2, "a: ", 3);
	while (a)
	{
		put_number(a->value);
		write(2, " ", 1);
		a = a->next;
	}
	write(2, "\n", 1);
	write(2, "b: ", 3);
	while (b)
	{
		put_number(b->value);
		write(2, " ", 1);
		b = b->next;
	}
	write(2, "\n", 1);
}
