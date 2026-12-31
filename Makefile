NAME = push_swap
CC = cc
CFLAGS = -Wall -Wextra -Werror

SRCS = main.c print.c errors.c \
	parsing/number.c parsing/parse.c parsing/split.c \
	sorting/is_sorted.c sorting/sort_three.c \
	stack/stack.c \
	moves/push.c moves/reverse.c moves/rotate.c  moves/swap.c 

OBJS = $(SRCS:.c=.o)


all: $(NAME)

$(NAME): $(OBJS)
	$(CC) $(CFLAGS) $(OBJS) -o $@

%.o:%.c push_swap.h
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -f $(OBJS)

fclean: clean
	rm -f $(NAME)

re: fclean all
