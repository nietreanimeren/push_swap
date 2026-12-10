NAME		= push_swap
PRINTF_DIR	= ft_printf
FT_PRINTF	= $(PRINTF_DIR)/libftprintf.a

SRCS		= disorder.c push_swap.c lstutils.c bench.c \
			  operations_1.c operations_2.c operations_3.c \
			  bubble_sort.c radix_sort.c small_sort.c\
			  chunk_sort.c chunk_sort_utils.c \
			  parsing.c minilibft.c stackutils.c

OBJS		= $(SRCS:.c=.o)

CC			= cc

CFLAGS		= -Wall -Wextra -Werror -I.

all: $(NAME)

$(NAME): $(FT_PRINTF) $(OBJS)
	$(CC) $(CFLAGS) $(OBJS) $(FT_PRINTF) -o $(NAME)

$(FT_PRINTF):
	make -C $(PRINTF_DIR)

%.o: %.c push_swap.h
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -f $(OBJS)
	make -C $(PRINTF_DIR) clean

fclean: clean
	rm -f $(NAME)
	make -C $(PRINTF_DIR) fclean

re: fclean
	$(MAKE) all

.PHONY: all clean fclean re
