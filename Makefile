NAME	= libftprintf.a
LIBFT_NAME = libft.a
CC = cc
CFLAGS= -Wall -Wextra -Werror -g #-g -fsanitize=address
SRC := src/d_to_base_signed.c \
		src/d_to_base_unsigned.c \
		src/ft_printf_flag.c \
		src/ft_printf_freeoutput.c \
		src/ft_printf_nmb.c \
		src/ft_printf_str.c \
		src/ft_printf_strappend.c \
		src/ft_printf.c
OBJ = $(SRC:%.c=%.o)

LIBFT_SRC :=  libft/ft_atoi.c \
	   libft/ft_bzero.c \
	   libft/ft_calloc.c \
	   libft/ft_isalnum.c \
	   libft/ft_isalpha.c \
	   libft/ft_isascii.c \
	   libft/ft_isdigit.c \
	   libft/ft_isprint.c \
	   libft/ft_itoa.c \
	   libft/ft_memchr.c \
	   libft/ft_memcmp.c \
	   libft/ft_memcpy.c \
	   libft/ft_memmove.c \
	   libft/ft_memset.c \
	   libft/ft_putchar_fd.c \
	   libft/ft_putendl_fd.c \
	   libft/ft_putnbr_fd.c \
	   libft/ft_putstr_fd.c \
	   libft/ft_split.c \
	   libft/ft_strchr.c \
	   libft/ft_strdup.c \
	   libft/ft_striteri.c \
	   libft/ft_strjoin.c \
	   libft/ft_strlcat.c \
	   libft/ft_strlcpy.c \
	   libft/ft_strlen.c \
	   libft/ft_strmapi.c \
	   libft/ft_strncmp.c \
	   libft/ft_strnstr.c \
	   libft/ft_strrchr.c \
	   libft/ft_strtrim.c \
	   libft/ft_substr.c \
	   libft/ft_tolower.c \
	   libft/ft_toupper.c \
		libft/ft_lstadd_back.c \
		libft/ft_lstadd_front.c \
		libft/ft_lstclear.c \
		libft/ft_lstdelone.c \
		libft/ft_lstiter.c \
		libft/ft_lstlast.c \
		libft/ft_lstmap.c \
		libft/ft_lstnew.c \
		libft/ft_lstsize.c \
		libft/ft_strappend.c \
		libft/ft_strchr_null.c \
		libft/ft_strnstr.c \
		libft/ft_strndup.c \
		libft/ft_strshorten.c
LIBFT_OBJ = $(LIBFT_SRC:%.c=%.o)

OBJ += $(LIBFT_OBJ)

all: $(NAME) 

#libft: $(LIBFT_NAME)

#$(LIBFT_NAME): $(LIBFT_OBJ)
#	@ar -rcs $@ $^

$(NAME): $(OBJ)
	@ar -rcs $@ $^

%.o: %.c
	$(CC) $(CFLAGS) -c -o $@ $< 

clean:
	@-rm -f $(OBJ) $(LIBFT_OBJ)

fclean: clean
	@-rm -f $(NAME) $(LIBFT_NAME)

re: fclean all

#bonus: $(NAME)

.PHONY: clean fclean re all
