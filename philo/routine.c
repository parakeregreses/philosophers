/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   routine.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlaine-b <jlaine-b@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/31 13:41:23 by jlaine-b          #+#    #+#             */
/*   Updated: 2025/08/31 14:19:26 by jlaine-b         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "philosophers.h"

//tm : la derniere fois que le philo a mange
void	*routine(void *arg)
{
	t_routine_data	*info;
	int				left_time;
	
	info = (t_routine_data *) arg;
	printf("philo %d, t0 = %ld\n", info->philo_id, info->t0);
	left_time = info->data->die;
	while (left_time > 0)
	{
		eating(info->data->eat, info->mutex[info->philo_id - 1], info->mutex[info->fork2_id - 1]);
		left_time = info->data->die;
		print_state_change(info->philo_id, info->t0, " is sleeping");
		usleep(info->data->sleep);
		left_time = left_time - (timestamp() - info->t0) * 1000;
	}
	
	return ((void *)"exit");
}

int	find_fork2_id(int i, int n)
{
	if (i == n)
		return (0);
	return (i + 1);
}

t_routine_data	*init_routine_data(pthread_mutex_t *mutex,
					t_philodata *data, int i, suseconds_t t0)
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
