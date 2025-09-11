/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   create_n_thread.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlaine-b <jlaine-b@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/31 11:10:07 by jlaine-b          #+#    #+#             */
/*   Updated: 2025/09/11 09:45:39 by jlaine-b         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "philosophers.h"

int	find_fork2_id(int i, int n)
{
	if (i == n)
		return (1);
	return (i + 1);
}

t_routine_data	*init_routine_data(pthread_mutex_t *mutex,
					t_philodata *data, int i, long long t0)
{
	t_routine_data	*routine_data;

	routine_data = malloc(sizeof(t_routine_data));
	if (routine_data == NULL)
		return (NULL);
	routine_data->mutex = mutex;
	routine_data->data = data;
	routine_data->philo_id = i;
	routine_data->t0 = t0;
	routine_data->fork2_id = find_fork2_id(i, data->n);
	return (routine_data);
}

pthread_t	*thread_creation_error(pthread_t *threads, int code, int **tab)
{
	printf("pthread_create = error %code", code);
	free(threads);
	free(tab);
	return (NULL);
}

pthread_t	*create_n_thread(int n, pthread_mutex_t *mutex,
				t_philodata *data, long long t0)
{
	int				i;
	int				code;
	pthread_t		*threads;
	int				**philo_status;
	t_routine_data	*routine_data;

	philo_status = malloc(sizeof(int *) * n);
	threads = malloc(sizeof(pthread_t) * n);
	if (threads == NULL)
		return (NULL);
	i = 0;
	while (i < n)
	{
		routine_data = init_routine_data(mutex, data, i + 1, t0);
		code = pthread_create(threads + i, NULL, routine,
				(void *) routine_data);
		if (code != 0)
			return (thread_creation_error(threads, code, philo_status));
		philo_status[i] = &(routine_data->philo_id);
		i++;
	}
	while (philo_dead(philo_status, data, &mutex[n], t0) == FALSE)
		(void) 1;
	return (threads);
}
