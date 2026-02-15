NAME := push_swap
HEADER := push_swap.h
SOURCE := push_swap.c push_swap_utils1.c push_swap_utils2.c push_swap_utils3.c\
push_swap_utils4.c push_swap_utils5.c push_swap_utils6.c $(wildcard ./libft/*.c)\
push_swap_utils7.c
OBJECT := $(SOURCE:.c=.o)

all : $(NAME)

$(NAME) : $(OBJECT)
	cc -Wall -Wextra -Werror $(OBJECT) -o $(NAME)

%.o : %.c $(HEADER)
	cc -c -Wall -Wextra -Werror $< -o $@

clean :
	rm -f $(OBJECT)

fclean : clean
	rm -f $(NAME)

re : fclean all

.PHONY : all clean fclean re

