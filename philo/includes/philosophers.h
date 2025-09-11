/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   philosophers.h                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlaine-b <jlaine-b@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/10 17:07:51 by jlaine-b          #+#    #+#             */
/*   Updated: 2025/09/11 13:17:31 by jlaine-b         ###   ########.fr       */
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

typedef struct s_philodata
{
	int	n;
	int	die;
	int	eat;
	int	sleep;
	int	option;
	int	*dead;
}		t_philodata;

typedef struct s_routine_data
{
	int				philo_id;
	int				fork2_id;
	pthread_mutex_t	*mutex;
	t_philodata		*data;
	long long		t0;
}					t_routine_data;

typedef struct s_time
{
	int			left;
	long long	tv;
}				t_time;

typedef struct s_lock
{
	int				*locked;
	int				*dead;
	pthread_mutex_t	*fork;
	pthread_mutex_t	*mutex;
}				t_lock;

enum e_booleen
{
	FALSE=0,
	TRUE=1
};

void			philosophers(t_philodata *data, long long t0);
int				parsing(int argc, char **argv);
t_philodata		*init_data(char **argv);

/*LIBFT*/
int				ft_atoi(const char *nptr);
size_t			ft_strlen(const char *s);
int				ft_strcmp(const char *s1, const char *s2);

/*TIME MANAGEMENT*/

long long		timestamp(void);
int				print_state_change(int philo, long long t0, char *change,
					t_routine_data *info);

/*THREADS*/
pthread_t		*create_n_thread(int n, pthread_mutex_t	*mutex,
					t_philodata *data, long long t0);
int				*wait_threads(pthread_t *threads, int n);

/*MUTEX*/
pthread_mutex_t	*create_n_mutex(int n);
void			destroy_n_mutex_and_free(int n, pthread_mutex_t *mutex);
void			destroy_n_mutex_and_free(int n, pthread_mutex_t *mutex);

/*ROUTINE*/
void			*routine(void *arg);
t_routine_data	*init_routine_data(pthread_mutex_t *mutex, t_philodata *data,
					int i, long long t0);
t_time			*eating(t_routine_data *info, t_time *time);
int				sleeping(t_routine_data *info, int left_time, long long tv);
int				philo_dead(int **philo_status, t_philodata *data, pthread_mutex_t *mutex, long long t0);

/*ERRORS*/
t_time			*lock_error(t_time *time);
#endif