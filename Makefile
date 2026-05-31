NAME = push_swap

SRCS = push_swap.c push_swap_utils_1.c push_swap_utils_2.c \
		operations_1.c operations_2.c sorting_algos.c \
		lst_operations_1.c lst_operations_2.c \
		disorder_metric.c ft_medium.c ft_simple.c ft_complex.c

BONUS_SRCS = checker.c checker_utils.c operations_1.c operations_2.c \
				lst_operations_1.c lst_operations_2.c push_swap_utils_1.c \
				push_swap_utils_2.c disorder_metric.c sorting_algos.c \
				ft_medium.c ft_simple.c ft_complex.c

OBJS = $(SRCS:.c=.o)

FLAGS = -Wall -Wextra -Werror

all: $(NAME)

$(NAME):
	make -C libft
	cc $(FLAGS) $(SRCS) libft/libft.a -o $(NAME)

.o: .c
	cc -Wall -Wextra -Werror -c $< -o $@

bonus:
	make -C libft
	cc $(FLAGS) $(BONUS_SRCS) libft/libft.a -o checker

clean:
	rm -f $(OBJS)
	rm -f libft/*.o

fclean: clean
	rm -f $(NAME)
	rm -f libft/libft.a
	rm -f checker

re: fclean all