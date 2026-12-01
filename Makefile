NAME = push_swap.a

CC = cc

CFLAGS = -Wall -Wextra -Werror

SRCS = push_swap.c adaptive_algorithm.c complex_algorithm.c \
	compute_disorder.c medium_algorithm.c p_operations.c \
	push_swap.c r_operations.c rr_operations.c \
	s_operations.c simple_algorithm.c rank_utils.c \
	complex_units.c

BONUS_SRCS = bonus/checker_bonus.c \
             bonus/execute_bonus.c \
             bonus/read_bonus.c \
             $(COMMON_SRCS)

BONUS_OBJS = $(BONUS_SRCS:.c=.o)

bonus: $(BONUS_NAME)

$(BONUS_NAME): $(BONUS_OBJS)
	$(CC) $(CFLAGS) $(BONUS_OBJS) -o $(BONUS_NAME)


OBJ = $(SRCS:.c=.o)

all: $(NAME)

$(NAME): $(OBJS)
	ar rc $(NAME) $(OBJS)

clean:
	rm -f $(OBJ)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY all bonus clean fclean re