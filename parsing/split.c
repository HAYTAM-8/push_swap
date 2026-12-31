/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   split.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hasrar <hasrar@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/29 17:55:59 by hasrar            #+#    #+#             */
/*   Updated: 2026/12/31 21:13:08 by hasrar           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

int	count_words(char *str)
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

char	*copy_word(char *str, int start, int lenght)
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

void	free_words(char **table)
{
	int	i;

	i = 0;
	while (table[i])
	{
		free(table[i]);
		i++;
	}
	free(table);
}

char	**fill_words(char *str, char **table)
{
	int	i;
	int	j;
	int	start;

	i = 0;
	j = 0;
	while (str[i])
	{
		while (str[i] == ' ')
			i++;
		if (str[i])
		{
			start = i;
			while (str[i] && str[i] != ' ')
				i++;
			table[j] = copy_word(str, start, i - start);
			if (!table[j])
				return (NULL);
			j++;
		}
	}
	table[j] = NULL;
	return (table);
}

char	**split_words(char *str)
{
	char	**table;

	table = malloc((count_words(str) + 1) * sizeof(char *));
	if (!table)
		return (NULL);
	if (!fill_words(str, table))
	{
		free_words(table);
		return (NULL);
	}
	return (table);
}
