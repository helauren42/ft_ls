NAME = ft_ls

SRC = src/ft_ls.c \
	src/main.c \
	src/path.c \
	src/set_opt.c \
	src/utils/string.c \
	src/utils/utils.c

INC = -I inc \
	-I libft \

LIBFT_DIR = libft
LIBFT = $(LIBFT_DIR)/libft.a

CC = cc
CFLAGS =
# CFLAGS = -Wall -Wextra -Werror

all: $(NAME)

$(NAME): $(LIBFT)
	@make -C libft
	@$(CC) $(CFLAGS) -o $(NAME) $(SRC) $(INC) $(LIBFT)

$(LIBFT):
	$(MAKE) -C $(LIBFT_DIR)

clean:
	@make -C libft clean

fclean:
	@make -C libft fclean
	@/bin/rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re
