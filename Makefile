NAME = ft_ls

SRC = src/dev_print.c \
	src/files.c \
	src/ft_ls.c \
	src/main.c \
	src/parse_args.c \
	src/print/print.c \
	src/print/print_long.c \
	src/sort/merge_sort.c \
	src/sort/sort.c \
  src/print/print_metadata.c

INC = -I inc \
	-I libft/inc \

LIBFT_DIR = libft
LIBFT = $(LIBFT_DIR)/libft.a

CC = cc
CFLAGS =
# CFLAGS = -Wall -Wextra -Werror

all: $(NAME)

$(NAME): $(LIBFT) $(SRC) inc/ft_ls.h
	@make -C libft
	@$(CC) $(CFLAGS) -o $(NAME) $(SRC) $(INC) $(LIBFT)

$(LIBFT):
	@$(MAKE) -C $(LIBFT_DIR)

clean:
	@make -C libft clean

fclean:
	@make -C libft fclean
	@/bin/rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re
