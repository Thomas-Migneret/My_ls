 ##
 ## Epitech Project, 2025
 ## File desciption :
 ## Makefile
 ##

SRC = *.c

CC = clang
OBJ = $(SRC:.c=.o)

NAME = printf

all:	$(NAME)
$(NAME):
	clang -c $(SRC)
	ar rc libmy.a $(OBJ) 
clean:
	rm -f $(OBJ)
	rm -f *.o

fclean: clean
		rm -f $(NAME)

re: fclean all
