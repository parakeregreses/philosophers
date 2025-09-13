/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   philosophers.h                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlaine-b <jlaine-b@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/10 17:07:51 by jlaine-b          #+#    #+#             */
/*   Updated: 2025/09/13 18:29:06 by jlaine-b         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PHILOSOPHERS_H
# define PHILOSOPHERS_H

# include <stddef.h>
# include <stdio.h>
# include <sys/time.h>
# include <stdlib.h>
# include <unistd.h>
# include <pthread.h>
# include <errno.h>

// n : The number of philosophers and also the number of forks.
// die : (in milliseconds): If a philosopher has not started eating
// 	within die milliseconds since the start of their last meal
// 	or the start of the simulation, they die.
// eat : (in milliseconds): The time it takes for a philosopher to eat.
// 	During that time, they will need to hold two forks.
// sleep : (in milliseconds): The time a philosopher will spend sleeping.
// option : (optional argument): 
// If all philosophers have eaten at least option times, the simulation stops.
// If not specified, the simulation stops when a philosopher dies.

typedef struct s_global_data
{
	int				n;
	int				die;
	int				eat;
	int				sleep;
	int				option;
	int				*dead;
	long long		t0;
	pthread_mutex_t	*mutex;
}					t_global_data;

typedef struct s_self_data
{
	int			id;
	int			fork_id;
	long long	*last_meal;
	int			*n_meal;
}				t_self_data;

typedef struct s_routine
{
	t_global_data	*global_data;
	t_self_data		*self_data;
}					t_routine;

typedef struct s_watch_data
{
	int			*dead;
	long long	**last_meal;
	int			**n_meal;
}				t_watch_data;

enum e_booleen
{
	FALSE=0,
	TRUE=1
};

void			philosophers(t_global_data *global_data);
int				parsing(int argc, char **argv);
t_global_data	*init_global_data(char **argv);

/*LIBFT*/
int				ft_atoi(const char *nptr);
size_t			ft_strlen(const char *s);
void			free_tab_i(int **tab, int n);

/*TIME MANAGEMENT*/

long long		**init_meal_time(int n, long long t0);
int				**init_n_meal(int n);
t_watch_data	*init_watch_data(t_global_data *global_data);
long long		timestamp(void);
int				print_state_change(int philo, t_global_data *data, char *msg);

/*THREADS*/
pthread_t		*create_n_thread(t_global_data *data, t_watch_data *watch_data);

/*MUTEX*/
pthread_mutex_t	*create_n_mutex(int n);
void			destroy_n_mutex_and_free(int n, pthread_mutex_t *mutex);
void			destroy_n_mutex_and_free(int n, pthread_mutex_t *mutex);

/*ROUTINE*/
void			*routine(void *arg);
int				eating(t_routine *info);
void			watch_philo(t_watch_data *watch_data, t_global_data *data);
int				check_data(t_routine *info, int n);
#endif