NAME = ft_ls

SRC = src/main.c \
	src/ft_ls.c \
	src/set_opt.c

INC = -I inc \
	-I libft/inc \

LFT =
# LFT = -L libft -lft

CC = cc
CFLAGS =
# CFLAGS = -Wall -Wextra -Werror

all: $(NAME)

$(NAME):
	# @make -C libft
	@echo "\033[32mmaking ft_ls...\033[0m"
	@$(CC) $(CFLAGS) -o $(NAME) $(SRC) $(INC) $(LFT)

# clean:
	# @make -C libft clean

# fclean:
# 	@make -C libft fclean
# 	@echo "\033[33mremoving executable...\033[0m"
# 	@/bin/rm -f $(NAME)

# re: fclean all

# .PHONY: all clean fclean re
