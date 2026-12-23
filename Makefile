NAME = push_swap

CC = cc

CFLAGS = -Wall -Wextra -Werror

SRCS = list_manip.c\
		ps_utils1.c\
		ps_utils2.c\
		sort_utils.c\
		set_index.c\
		op_swap.c\
		op_push.c\
		op_rotate.c\
		op_reverse_rotate.c\
		pars_flag.c\
		pars_number.c\
		simple_sort.c\
		medium_sort.c\
		complex_sort.c\
		print_bench.c\
		set_strat.c\
		three_five.c\
		dis_calcul.c\
		ft_putchar.c\
		ft_putnbr.c\
		ft_putstr.c\
		ft_putfloat.c\
		ft_printf.c\
		main.c

OBJS = $(SRCS:.c=.o)

RM = rm -f

all : $(NAME)

$(NAME) : $(OBJS)
	$(CC) $(CFLAGS) -o $(NAME) $(OBJS)

%.o : %.c push_swap.h
	$(CC) $(CFLAGS) -c $< -o $@

clean :
	$(RM) $(OBJS)

fclean : clean
	$(RM) $(NAME)

re : fclean all

.PHONY : all clean fclean re


