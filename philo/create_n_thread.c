/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   create_n_thread.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlaine-b <jlaine-b@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/31 11:10:07 by jlaine-b          #+#    #+#             */
/*   Updated: 2025/09/12 13:15:23 by jlaine-b         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "philosophers.h"

int	find_fork2_id(int i, int n)
{
	if (i == n)
		return (1);
	return (i + 1);
}

t_routine	*init_routine_arg(t_global_data *global_data, int i, t_watch_data *watch_data)
{
	t_self_data	*self_data;
	t_routine	*routine_arg;

	self_data = malloc(sizeof(t_self_data));
	if (self_data == NULL)
		return (NULL);
	self_data->philo_id = i + 1;
	self_data->fork_id = find_fork2_id(i + 1, global_data->n);
	self_data->last_meal = watch_data->last_meal[i];
	self_data->n_meal = watch_data->n_meal[i];
	routine_arg = malloc(sizeof(t_routine));
	if (routine_arg == NULL)
	{
		free(self_data);
		return (NULL);
	}
	routine_arg->global_data = global_data;
	routine_arg->self_data = self_data;
	return (routine_arg);
}

pthread_t	*thread_creation_error(pthread_t *threads, int code)
{
	printf("pthread_create = error %code", code);
	free(threads);
	return (NULL);
}

pthread_t	*create_n_thread(t_global_data *global_data, t_watch_data *watch_data)
{
	int			i;
	int			code;
	pthread_t	*threads;
	t_routine	*routine_arg;

	threads = malloc(sizeof(pthread_t) * global_data->n);
	if (threads == NULL)
		return (NULL);
	i = 0;
	while (i < global_data->n)
	{
		routine_arg = init_routine_arg(global_data, i, watch_data);
		code = pthread_create(threads + i, NULL, routine,
				(void *) routine_arg);
		if (code != 0)
			return (thread_creation_error(threads, code));
		i++;
	}
	free(threads);
	// while (philo_dead(philo_status, global_data, &mutex[n], t0) == FALSE)
	// 	(void) 1;
	return (threads);
}
