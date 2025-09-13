SRCS = 						\
		init_global_data.c			\
		philosophers.c		\
		main.c				\
		ft_atoi.c			\
		timestamp.c			\
		print_state_change.c\
		create_n_thread.c	\
		create_n_mutex.c	\
		parsing.c			\
		eating.c			\
		routine.c			\
		wait_threads.c		\
		ft_strcmp.c			\
		errors.c			\
		sleeping.c			\
		destroy_n_mutex.c	\
		is_philo_dead.c		\
		init_watch_data.c	\
		free_tab_i.c		\
		init_meal_time.c	\
		init_n_meal.c		\
		watch_philo.c		\

OBJS = $(SRCS:.c=.o)

INCLUDE = includes

NAME = philo

CC = cc

FLAGS = -Wall -Wextra -Werror -I$(INCLUDE)

# FSANITIZE = -fsanitize=address -g

all : $(NAME)

bonus : $(NAME)

.c.o:
	$(CC) $(FLAGS) -c $< -o $(<:.c=.o)

$(NAME) : $(OBJS)
	$(CC) $(FLAGS) $(OBJS) -o $(NAME)

clean : 
	rm -rf $(OBJS)

fclean : clean
	rm -rf $(NAME)

re : fclean all

.PHONY: all clean fclean re