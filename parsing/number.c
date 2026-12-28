/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   number.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hasrar <hasrar@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/27 14:45:51 by hasrar            #+#    #+#             */
/*   Updated: 2026/12/28 22:04:28 by hasrar           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

int	is_number(char *str)
{
	int	i;

	i = 0;
	if (str[i] == '-' || str[i] == '+')
		i++;
	if (!str[i] || str[i] < '0' || str[i] > '9')
		return (0);
	while (str[i])
	{
		if (str[i] < '0' || str[i] > '9')
			return (0);
		i++;
	}
	return (1);
}

int	ft_atoi(char *str, int *error)
{
	int		i;
	int		sign;
	long	result;

	i = 0;
	sign = 1;
	result = 0;
	if (str[i] == '-' || str[i] == '+')
	{
		if (str[i] == '-')
			sign = -1;
		i++;
	}
	while (str[i] && *error == 0)
	{
		result = (result * 10) + (str[i] - '0');
		if ((result * sign) > 2147483647 || (result * sign) < -2147483648)
			*error = 1;
		i++;
	}
	if (*error == 1)
		return (0);
	return (result * sign);
}

int	is_duplicate(int nb, t_node *stack, int *error)
{
	while (stack)
	{
		if (stack->value == nb)
		{
			*error = 1;
			break ;
		}
		stack = stack->next;
	}
	return (*error);
}
