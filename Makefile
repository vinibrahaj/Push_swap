# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: ebrahaj <ervin.brahaj@learner.42.tech>     +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/12/11 16:34:17 by ebrahaj           #+#    #+#              #
#    Updated: 2026/01/05 19:10:10 by ebrahaj          ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME = push_swap

CC = cc

CFLAGS = -Wall -Wextra -Werror -g

SRC = main.c free_allocs.c parser.c parser_duplicate.c parser_utils.c building_stack.c \
	disorder.c operations1.c operations2.c operations3.c algo_simple.c algo_utils.c \
	algo_medium.c algo_utils2.c algo_utils3.c algo_complex.c algo_adaptive.c \
	benchmark.c benchmark_utils.c ft_atoi.c ft_bzero.c ft_itoa.c ft_putstr_fd.c ft_putnbr_fd.c \
	ft_strchr.c

OBJ = $(SRC:.c=.o)

all: $(NAME)

#Compile push_swap
$(NAME): $(OBJ)
	$(CC) $(CFLAGS) $(OBJ) -o $(NAME)

# Pattern rule for object files
%.o: %.c
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -f $(OBJ)

fclean: clean
	rm -f $(NAME)

re: fclean all
