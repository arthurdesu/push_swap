SRCS		=	./ft_stackfill.c ./ft_flags.c ./ft_stacktools.c ./ft_chunk_sort.c ./ft_radix_sort.c ./ft_selection_sort.c ./push_swap.c ./ft_strtools.c ./ft_split.c ./ft_stackvalidation.c 
OBJ			=	$(SRCS:.c=.o)
NAME		=	push_swap

all: $(NAME)

$(NAME): $(OBJ)
	@cc -Wall -Wextra -Werror $(OBJ) -o $(NAME)

%.o: %.c ./ft_stackfill.c ./ft_flags.c ./ft_stacktools.c ./ft_chunk_sort.c ./ft_radix_sort.c ./ft_selection_sort.c ./push_swap.c ./ft_strtools.c ./ft_split.c ./ft_stackvalidation.c 
	@cc -Wall -Wextra -Werror -c $< -o $@

clean:
	@rm -f $(OBJ)

fclean: clean
	@rm -f $(NAME)

re: fclean all

.PHONY: clean
