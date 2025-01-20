##
## EPITECH PROJECT, 2025
## d04am
## File description:
## Makefile
##

TARGET		=	z
CC			=	gcc
FLAGS	=	-std=gnu17 -Wall -Wextra

SRCS	=	z.c

OBJS	=	$(SRCS:.c=.o)

all: ${TARGET} clean

${TARGET}: ${OBJS}
	${CC} ${FLAGS} -o ${TARGET} ${OBJS}

quick: ${OBJS}
	${CC} -o ${TARGET} ${OBJS}

clean:
	rm -fr ${OBJS}

fclean: clean
	rm -fr ${TARGET}

re:	fclean all

.PHONY: clean fclean re
