#                                                                              
# EPITECH PROJECT, 2025                                                        
# cpoolday04                                                                   
# File description:                                                            
# No file there, just an epitech header example.                               
# You can even have multiple lines if you want!                                
#

SRC = lib/my/main.c lib/my/menu/*.c lib/my/game/*.c

OBJ = $(SRC:.c=.o)

NAME = all

$(NAME): $(SRC)
	clang -c $(SRC)
	ar rc libmy.a *.o
	clang -o my_hunter lib/my/main.c lib/my/game/*.c lib/my/menu/*.c -lcsfml-graphics -lcsfml-window -lcsfml-system -I./include/ -L./ -lmy

clean:
	rm -f *.o
	rm -f *~
	rm -f *.pch

fclean: clean
	rm -f my_hunter libmy.a

re: fclean all
