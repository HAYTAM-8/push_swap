/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hasrar <hasrar@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/20 21:29:24 by hasrar            #+#    #+#             */
/*   Updated: 2026/12/31 23:07:50 by hasrar           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <unistd.h>
# include <stdlib.h>

typedef struct s_node
{
	int				value;
	struct s_node	*next;
}					t_node;

//---------------------------------------------------------------//

//		PARSING

	//	parse
int		add_numbers(char **table, t_node **stack);
int		read_args(char **arg, t_node **stack_a);

	//	split
int		count_words(char *str);
char	*copy_word(char *str, int start, int lenght);
void	free_words(char **table);
char	**fill_words(char *str, char **table);
char	**split_words(char *str);

	//	numbers
int		is_number(char *str);
int		ft_atoi(char *str, int *error);
int		is_duplicate(int nb, t_node *stack, int *error);

//---------------------------------------------------------------//

//		SORTING

	//	is_sorted
int		is_sorted(t_node *stack_a);
	//	sort_three
void	sort_three(t_node **stack_a);

//---------------------------------------------------------------//

//		STACK

t_node	*create_node(int n);
void	add_front(t_node **list, t_node *node);
void	add_back(t_node **list, t_node *node);
int		stack_size(t_node *list);
void	free_stack(t_node **list);

//		MOVES

	//	swap
void	ss(t_node **stack_a, t_node **stack_b);
void	sa(t_node **stack_a);
void	sb(t_node **stack_b);

	//	push
void	pb(t_node **stack_a, t_node **stack_b);
void	pa(t_node **stack_a, t_node **stack_b);

	//	rotate
void	ra(t_node **stack_a);
void	rb(t_node **stack_b);
void	rr(t_node **stack_a, t_node **stack_b);

	//	reverse
void	rra(t_node **stack_a);
void	rrb(t_node **stack_b);
void	rrr(t_node **stack_a, t_node **stack_b);

//---------------------------------------------------------------//

//		PRINT
void	print_text(char *str, int fd);
void	print_number(long n, int fd);
void	print_stacks(t_node *a, t_node *b);

//---------------------------------------------------------------//

//		ERRORS
void	exit_error(t_node **stack);

//---------------------------------------------------------------//

#endif