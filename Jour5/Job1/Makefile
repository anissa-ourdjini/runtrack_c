NAME=music
SRC=main.c music.c
OBJ=$(SRC:.c=.o)
CFLAGS=-Wall -Wextra -Werror -I.

all: $(NAME)

$(NAME): $(OBJ)
	gcc $(CFLAGS) $(OBJ) -o $(NAME)

%.o: %.c music.h
	gcc $(CFLAGS) -c $< -o $@

clean:
	rm -f $(OBJ)

fclean: clean
	rm -f $(NAME)

run: all
	./$(NAME)

re: fclean all
