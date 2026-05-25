NAME = push_swap

SRCS = push_swap.c push_swap_utils_1.c push_swap_utils_2.c \
		operations_1.c operations_2.c sorting_algos.c \
		lst_operations_1.c lst_operations_2.c \
		disorder_metric.c ft_medium.c ft_simple.c

OBJS = $(SRCS:.c=.o)

FLAGS = -Wall -Wextra -Werror

all: $(NAME)

$(NAME):
	cc $(FLAGS) $(SRCS) -o $(NAME)

clean:
	rm -f $(OBJS)

fclean: clean
	rm -f push_swap

re: fclean all