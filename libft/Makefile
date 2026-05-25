NAME = libft.a

MY_SOURCES = ft_isalpha.c ft_isdigit.c ft_isalnum.c \
	     ft_isascii.c ft_isprint.c ft_strlen.c \
	     ft_memset.c ft_bzero.c ft_memcpy.c \
	     ft_memmove.c ft_strlcpy.c ft_strlcat.c \
	     ft_toupper.c ft_tolower.c ft_strchr.c \
	     ft_strrchr.c ft_strncmp.c ft_memchr.c \
	     ft_memcmp.c ft_strnstr.c ft_atoi.c \
	     ft_calloc.c ft_strdup.c \
	     ft_substr.c ft_strjoin.c ft_strtrim.c \
	     ft_split.c ft_itoa.c ft_strmapi.c \
	     ft_striteri.c ft_putchar_fd.c \
	     ft_putstr_fd.c ft_putendl_fd.c \
	     ft_putnbr_fd.c \
	     ft_lstnew.c ft_lstadd_front.c \
	     ft_lstsize.c ft_lstlast.c \
	     ft_lstadd_back.c ft_lstdelone.c \
	     ft_lstclear.c ft_lstiter.c \
	     ft_lstmap.c ft_printf.c tools.c


MY_OBJECTS := $(MY_SOURCES:%.c=%.o)

# BONUS_SRC = ft_lstnew.c ft_lstadd_front.c \
# 	     ft_lstsize.c ft_lstlast.c \
# 	     ft_lstadd_back.c ft_lstdelone.c \
# 	     ft_lstclear.c ft_lstiter.c \
# 	     ft_lstmap.c

# BONUS_OBJ = $(BONUS_SRC:%.c=%.o)

# OBJS_BASBO = $(OBJS) $(BONUS_OBJS)

# OBJS_ALL = $(OBJS_BASBO) $(SUPP_OBJS)

all: $(NAME)

$(NAME): $(MY_OBJECTS)
	ar -rcs $(NAME) $(MY_OBJECTS)

%.o: %.c
	cc -Wall -Wextra -Werror -c $< -o $@

# bonus: $(OBJS_BASBO)
# 	ar -rcs $(NAME) $(OBJS_BASBO)

clean:
	echo Removing all object files: $(MY_OBJECTS)
	rm -f $(MY_OBJECTS)

fclean: clean
	echo Removing the program: $(NAME)
	rm -f $(NAME)

re: fclean all