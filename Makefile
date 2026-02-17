NAME =  libftprintf.a
CC = cc
CFLAGS = -Wall -Wextra -Werror
RM = rm -f

SOURCES = ft_format_writer.c ft_hexa_putnbr.c ft_printf.c ft_putnbr.c


OBJECTS = $(SOURCES:.c=.o)
all : $(NAME)

$(NAME):$(OBJECTS)
	ar rcs $(NAME) $(OBJECTS)

%.o: %.c
		$(CC) $(CFLAGS) -c $< -o $@

clean:
		$(RM) $(OBJECTS)

fclean: clean
		$(RM) $(NAME)

re: fclean all

.PHONY : all clean fclean re
