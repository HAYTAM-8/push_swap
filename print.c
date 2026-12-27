/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   print.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hasrar <hasrar@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/20 23:13:03 by hasrar            #+#    #+#             */
/*   Updated: 2026/12/27 12:40:28 by hasrar           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	putstr_fd(char *str, int fd)
{
	int	i;

	i = 0;
	while (str[i])
		i++;
	write(fd, &str, i);
}

void	putnbr_fd(long n, int fd)
{
	char	c;

	if (n < 0)
	{
		write(fd, "-", 1);
		n *= -1;
	}
	if (n >= 10)
		putnbr_fd(n / 10, fd);
	c = n % 10 + '0';
	write(fd, &c, 1);
}



void	print(t_node *a, t_node *b)
{
	write(2, "a: ", 3);
	while (a)
	{
		putnbr_fd(a->value, 1);
		write(2, " ", 1);
		a = a->next;
	}
	write(2, "\n", 1);
	write(2, "b: ", 3);
	while (b)
	{
		putnbr_fd(b->value, 1);
		write(2, " ", 1);
		b = b->next;
	}
	write(2, "\n", 1);
}
