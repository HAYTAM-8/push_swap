/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   split.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hasrar <hasrar@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/29 17:55:59 by hasrar            #+#    #+#             */
/*   Updated: 2026/12/30 19:20:34 by hasrar           ###   ########.fr       */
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

int	str_len(char *str, int start)
{
	int	len;

	len = 0;
	while (str[start])
	{
		if (str[start] == ' ')
			break ;
		len++;
		start++;
	}
	return (len);
}

char	**split(char *str)
{
	char	**s;

	s = malloc((count(str) + 1) * sizeof(char *));
	if (!s)
		return (NULL);
	s[count(str)] = NULL;
	return (s);
}
