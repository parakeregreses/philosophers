/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   routine.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlaine-b <jlaine-b@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/31 13:41:23 by jlaine-b          #+#    #+#             */
/*   Updated: 2025/09/06 18:10:27 by jlaine-b         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "philosophers.h"

t_time	*init_time(int die)
{
	t_time	*time;

	time = malloc(sizeof(t_time));
	time->left = die;
	time->tv = timestamp();
	return (time);
}

void	*routine(void *arg)
{
	t_routine_data	*info;
	t_time			*time;
	int				i;

	info = (t_routine_data *) arg;
	time = init_time(info->data->die);
	if (info->philo_id % 2 == 0)
		usleep(10);
	i = 0;
	while (time->left > 0)
	{
		time = eating(info, time);
		if (time->left < 0)
			return ((void *)&(info->philo_id));
		if (info->data->option > 0 && ++i == info->data->option)
			return ((void *)-1);
		print_state_change(info->philo_id, info->t0, "is sleeping", info);
		time->left = sleeping(info, time->left, time->tv);
		time->tv = timestamp();
		if (time->left <= 0)
			return ((void *)&(info->philo_id));
		print_state_change(info->philo_id, info->t0, "is thinking", info);
		printf("%d, time left = %d\n", info->philo_id, time->left);
	}
	free(time);
	return ((void *) &(info->philo_id));
}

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
