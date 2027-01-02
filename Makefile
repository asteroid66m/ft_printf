# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: muhammek@student.42kocaeli.com.tr          +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2027/01/02 10:47:05 by muhammek          #+#    #+#              #
#    Updated: 2027/01/02 10:47:05 by muhammek         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME = libftprintf.a

SRCS = ft_character.c ft_f_check.c ft_hexadecimal.c \
       ft_pointer.c ft_printf.c ft_signed_decimal.c \
       ft_string.c ft_unsigned_decimal.c

OBJS = $(SRCS:.c=.o)

all: $(NAME)

libft/libft.a:
	make -C libft

$(NAME): libft/libft.a $(OBJS)
	cp libft/libft.a $(NAME)
	ar -rcs $(NAME) $(OBJS)

%.o: %.c
	cc -Wall -Wextra -Werror -c $< -o $@

clean:
	rm -f libft/*.o $(OBJS)

fclean: clean
	rm -rf libft/libft.a $(NAME)

re: fclean all

.PHONY: all clean fclean re
