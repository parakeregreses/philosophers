/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   philosophers.h                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlaine-b <jlaine-b@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/10 17:07:51 by jlaine-b          #+#    #+#             */
/*   Updated: 2025/08/31 14:07:03 by jlaine-b         ###   ########.fr       */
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
}		t_philodata;

typedef struct s_routine_data
{
	int				philo_id;
	int				fork2_id;
	pthread_mutex_t	*mutex;
	t_philodata		*data;
	suseconds_t 	t0;
}					t_routine_data;

enum e_booleen
{
	FALSE=0,
	TRUE=1
};

void			philosophers(t_philodata *data, suseconds_t t0);
int				parsing(int argc, char **argv);
t_philodata		*init_data(char **argv);
int				ft_atoi(const char *nptr);
char			*ft_itoa(int n);
size_t			ft_strlen(const char *s);

/*TIME MANAGEMENT*/

suseconds_t	timestamp(void);
void			print_state_change(int philo, suseconds_t t0, char *change);

/*THREADS*/
pthread_t		*create_n_thread(int n, pthread_mutex_t	*mutex,
					t_philodata *data, suseconds_t t0);

/*MUTEX*/
pthread_mutex_t	*create_n_mutex(int n);
void			destroy_n_mutex_and_free(int n, pthread_mutex_t *mutex);

/*ROUTINE*/
void			*routine(void *arg);
t_routine_data	*init_routine_data(pthread_mutex_t *mutex, t_philodata *data,
					int i, suseconds_t t0);
void			eating(int eat, pthread_mutex_t left_fork,
					pthread_mutex_t right_fork);
#endif