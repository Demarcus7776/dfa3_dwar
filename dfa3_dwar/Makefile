NAME = push_swap
CC = cc
CFLAGS = -Wall -Wextra -Werror
INCLUDES = -I.

SRCS = src/main.c \
	validation/validation.c \
	validation/validation_utils.c \
	parse_arguments/help_functions.c \
	parse_arguments/parse_arguments.c \
	parse_arguments/split.c \
	initstack/initstack.c \
	initstack/free_stack.c \
	utils/stack_size.c \
	utils/bench.c \
	operations/push.c \
	operations/rotate.c \
	operations/reverse_rotate.c \
	operations/swap.c \
	sorting/is_sorted.c \
	sorting/calc_disord.c \
	sorting/coordinate_compression.c \
	sorting/simple.c \
	sorting/chunk_utils.c \
	sorting/chunk_sort.c \
	sorting/radix_sort.c \
	sorting/adaptive.c

OBJS = $(SRCS:.c=.o)

all: $(NAME)

$(NAME): $(OBJS)
	$(CC) $(CFLAGS) $(OBJS) -o $(NAME)

%.o: %.c push_swap.h
	$(CC) $(CFLAGS) $(INCLUDES) -c $< -o $@

clean:
	rm -f $(OBJS)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re
