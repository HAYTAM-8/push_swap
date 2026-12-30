/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   split.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hasrar <hasrar@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/29 17:55:59 by hasrar            #+#    #+#             */
/*   Updated: 2026/12/30 17:49:57 by hasrar           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

int	count(char *str)
{
	int	i;
	int	count;

	i = 0;
	count = 0;
	while (str[i])
	{
		if (str[i] != ' ')
		{
			if (!str[i + 1] || str[i + 1] == ' ')
				count++;
		}
		i++;
	}
	return (count);
}

char	*sub_str(char *str, int start, int lenght)
{
	int		i;
	char	*copy;

	copy = malloc(lenght + 1);
	if (!copy)
		return (NULL);
	i = 0;
	while (i < lenght)
	{
		copy[i] = str[start];
		i++;
		start++;
	}
	copy[i] = '\0';
	return (copy);
}
