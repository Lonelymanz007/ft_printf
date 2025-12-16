NAME = libftprintf.a

CC = cc

CCFLAG = -Wall -Wextra -Werror

SRC = ft_printf.c utils.c utils2.c

OBJ = $(SRC:.c=.o)

all: $(NAME)

$(NAME): $(OBJ)
	ar rcs $(NAME) $(OBJ)
%.o:%.c Makefile ft_printf.h
	@printf "\033[1;92mCompiled 👌🏽%s\033[0m\n" $@
	@$(CC) $(CCFLAG) -c $< -o $@
clean:
	rm -f $(OBJ)
fclean:clean
	rm -f $(NAME)
re: fclean all 

.PHONY: clean fclean all re