NAME = libftprintf.a

SRC = ft_printf.c ft_putchar.c ft_putstr.c ft_putnbr.c ft_putunsigned.c\
ft_puthex.c ft_putptr.c

OBJ = ${SRC:.c=.o}

FLAG = -Wall -Wextra -Werror

RM = rm -f

all: ${NAME}

%.o: %.c
	cc ${FLAG} -c -o $@ $<

${NAME}: ${OBJ}
	ar rcs $(NAME) $(OBJ)

clean:
	${RM} ${OBJ}

fclean: clean
		${RM} ${NAME}

re: fclean all