SRC		= push_swap.c \
	ft_flags.c \
	ft_stackfill.c \
	ft_sort.c \
	ft_stacktools.c \
	ft_stackvalidation.c \
	ft_strtools.c \
	ft_tools.c \
	ft_split.c \
	ft_push.c \
	ft_rotate.c \
	ft_reverce_rotate.c \
	ft_selection_sort.c \
	ft_radix_sort.c \
	ft_chunk_sort.c

OBJ		= $(SRC:.c=.o)
HEADER	= push_swap.h
NAME	= push_swap

all: $(NAME)

$(NAME): $(OBJ)
	@cc -Wall -Wextra -Werror $(OBJ) -o $(NAME)

$(OBJ): %.o: %.c $(HEADER)
	@cc -Wall -Wextra -Werror -c $< -o $@

clean:
	@rm -f $(OBJ)

fclean: clean
	@rm -f $(NAME)

re: fclean all

.PHONY: clean