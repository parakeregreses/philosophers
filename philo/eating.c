/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   eating.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlaine-b <jlaine-b@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/31 13:00:47 by jlaine-b          #+#    #+#             */
/*   Updated: 2025/09/04 13:43:13 by jlaine-b         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "philosophers.h"

long long	eating(t_routine_data *info, int i, int left_time, long long tv)
{
	int			fork;

	fork = 1;
	while (fork != 0)
	{
		left_time = left_time - (timestamp() - tv);
		tv = timestamp();
		// printf("left_time = %d\n", left_time);
		if (left_time <= 0)
			return (-1);
		fork = pthread_mutex_lock(&(info->mutex[info->philo_id -1]));
		if (fork == EINVAL)
			return (lock_error());
	}
	// tv = timestamp();
	print_state_change(info->philo_id, info->t0, "has taken left fork", info);
	fork = 1;
	while (fork != 0)
	{
		left_time = left_time - (timestamp() - tv);
		tv = timestamp();
		printf("left_time = %d\n", left_time);
		if (left_time <= 0)
			return (-1);
		fork = pthread_mutex_lock(&(info->mutex[info->fork2_id -1]));
		if (fork == EINVAL)
			return (lock_error());
	}
	// tv = timestamp();
	print_state_change(info->philo_id, info->t0, "has taken right fork", info);
	print_state_change(info->philo_id, info->t0, "is eating", info);
	printf("for the %d time\n", i);
	usleep(info->data->eat * 1000);
	pthread_mutex_unlock(&(info->mutex[info->philo_id -1]));
	pthread_mutex_unlock(&(info->mutex[info->fork2_id -1]));
	return (tv);
}
