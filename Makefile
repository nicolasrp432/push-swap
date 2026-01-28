# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: nicorodr <nicorodr@student.42.fr>          +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/01/23 16:07:39 by nicorodr          #+#    #+#              #
#    Updated: 2026/01/23 16:07:39 by nicorodr         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME = push_swap
CC = gcc
CFLAGS = -Wall -Werror -Wextra
LIBFT = libft/libft.a
INC = -I inc -I libft/inc

SRCS = src/main.c \
	   src/stack.c \
	   src/check_args.c \
	   src/check_args_utils.c \
	   src/small_sort.c \
	   src/large_sort.c \
	   src/large_sort_utils.c \
	   src/operations/push.c \
	   src/operations/swap.c \
	   src/operations/rotate.c \
	   src/operations/reverse_rotate.c

OBJS = $(SRCS:.c=.o)

all: $(NAME)

$(NAME): $(OBJS)
	make -C libft
	$(CC) $(CFLAGS) $(OBJS) $(LIBFT) -o $(NAME)

%.o: %.c
	$(CC) $(CFLAGS) $(INC) -c $< -o $@

clean:
	make clean -C libft
	rm -f $(OBJS)

fclean: clean
	make fclean -C libft
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re
