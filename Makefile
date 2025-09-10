NAME    = so_long
SRC     = srcs/fct_util.c srcs/ft_printf.c srcs/get_next_line.c srcs/get_next_line_utils.c srcs/init.c srcs/main.c srcs/parse.c srcs/parse2.c srcs/parse3.c srcs/parse4.c srcs/perso.c srcs/wall.c
OBJ     = ${SRC:.c=.o}
CC      = gcc
CFLAGS  = -Wall -Wextra -Werror
RM      = rm -f
all     : ${NAME}
.o : .c
		${CC} ${CFLAGS} -Imlx -c $< -o $@
${NAME} : ${OBJ}
		${CC} ${OBJ} -lmlx -lmlx -framework OpenGL -framework AppKit -o ${NAME}
clean   :
		${RM} ${OBJ}
fclean  : clean
		${RM} ${NAME}
re      : fclean all
