NAME = push_swap

CC = cc
CFLAGS = -Wall -Wextra -Werror

SRCS = push_swap.c s_operations.c r_operations.c rr_operations.c \
	p_operations.c simple_algorithm.c medium_algorithm.c \
	complex_algorithm.c complex_utils.c adaptive_algorithm.c \
	compute_disorder.c rank_utils.c stack.c parse.c bench.c \
	small_sort.c

OBJS = $(SRCS:.c=.o)

all: $(NAME)

$(NAME): $(OBJS)
	$(CC) $(CFLAGS) $(OBJS) -o $(NAME)

%.o: %.c push_swap.h
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -f $(OBJS)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re