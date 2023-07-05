NAME = libftprintf.a

CC = cc
CFLAGS = -Wall -Wextra -Werror -c
FLAGS = -Wall -Wextra -Werror

LIBFT_DIR = libft

SRC_FILES = ft_printf.c \
			ft_printf_csint_utils.c \
			ft_printf_hex_utils.c \
			ft_printf_uint_utils.c \
			ft_printf_voidp_utils.c \
			ft_strlen.c \
			ft_putchar_fd.c \
			ft_putstr_fd.c \
			ft_itoa.c \
			ft_memcpy.c

OBJ_FILES = $(SRC_FILES:.c=.o)

all: $(NAME)

$(NAME): $(OBJ_FILES)

%.o: %.c
	$(CC) $(CFLAGS) $< -o $@
	ar -crs $(NAME) $@

clean:
	rm -f *.o

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY : clean fclean re 
