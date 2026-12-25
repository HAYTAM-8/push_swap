/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hasrar <hasrar@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/20 21:42:48 by hasrar            #+#    #+#             */
/*   Updated: 2026/12/25 21:15:58 by hasrar           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	main(void)
{
	t_node	*head;
	t_node	*b;

	b = NULL;
	head = NULL;

	add_back(&head,create(2));
	add_back(&head,create(1));
	add_back(&head,create(3));
	add_back(&b,create(6));

	print(head, b);
	ss(&head, &b);
	pb(&head, &b);
	print(head, b);

	ss(&head, &b);

	print(head, b);
}
