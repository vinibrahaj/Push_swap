/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ebrahaj <ervin.brahaj@learner.42.tech>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/11 16:30:37 by ebrahaj           #+#    #+#             */
/*   Updated: 2026/01/05 19:11:23 by ebrahaj          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <unistd.h>
# include <stdlib.h>
# include <stdio.h>
# include <limits.h>

typedef struct s_ops
{
	long	sa;
	long	sb;
	long	ss;
	long	pa;
	long	pb;
	long	ra;
	long	rb;
	long	rr;
	long	rra;
	long	rrb;
	long	rrr;
}	t_ops;

typedef struct s_data
{
	int		*stack_a;
	int		size_a;

	int		*stack_b;
	int		size_b;
	int		start;
	t_ops	ops;
	int		bench;
	double	disorder;
	char	*strategy;
	char	*complexity;
}	t_data;

//libft functions:

int			ft_atoi(const char *str);
void		ft_bzero(void *s, size_t length);
char		*ft_itoa(int n);
void		ft_putnbr_fd(int nb, int fd);
void		ft_putstr_fd(char *str, int fd);
char		*ft_strchr(const char *str, int c);

//parser functions :

int			parser(t_data *data, int ac, char **av);
int			has_duplicates(char **nums);
int			ft_strcmp(char *s1, char *s2);
int			has_invalid_signs(const char *str);
int			is_flag(char *arg);
int			is_overflow(const char *num);
int			validate_numbers(char **arr);
int			is_allowed(int c);
long		ft_atol(const char *str);

//building the stack :

void		building_stack(t_data *data, int ac, char **av, int start);
void		init(t_data *data);
void		free_data(t_data *data);

//disorder :

double		compute_disorder(int *stack, int size);

//operations :

void		sa(t_data *data);
void		sb(t_data *data);
void		ss(t_data *data);
void		pa(t_data *data);
void		pb(t_data *data);
void		ra(t_data *data);
void		rb(t_data *data);
void		rr(t_data *data);
void		rra(t_data *data);
void		rrb(t_data *data);
void		rrr(t_data *data);

//algo utils :

void		ranking_indexes(t_data *data);
void		simple_sort(int *arr, int size);
int			find_max(int *stack, int size);
int			find_min(int *stack, int size);
int			is_sorted(t_data *data);
void		sort_three(t_data *data);
void		bring_to_top(t_data *data, int min);
void		bring_to_top_b(t_data *data, int value);
int			my_sqrt(int n);
void		chunks(t_data *data, int *chunk_start, int *chunk_end);
int			find_index(int *stack, int size, int value);
void		push_chunk(t_data *data, int start, int end);
int			get_max_bits(t_data *data);
void		push_min_to_b(t_data *data);
void		simple_five_sort(t_data *data);

//algorithms :

void		radix_algo(t_data *data);
void		simple_algo(t_data *data);
void		medium_algo(t_data *data);
void		adaptive_algo(t_data *data, double disorder);

//benchmark :

long		total_ops(t_ops *o);
void		print_disorder(double disorder);
void		print_strategy(t_data *data);
void		print_total_ops(t_data *data);
void		print_ops_detail(t_ops *ops);
void		print_other_ops(t_ops *ops);
void		print_bench(t_data *data, char *flag);

#endif