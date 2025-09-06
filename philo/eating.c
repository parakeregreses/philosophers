/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   eating.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlaine-b <jlaine-b@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/31 13:00:47 by jlaine-b          #+#    #+#             */
/*   Updated: 2025/09/06 18:52:07 by jlaine-b         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "philosophers.h"

void	*take_fork_routine(void *arg)
{
	t_lock	*lock;

	lock = (t_lock *) arg;
	pthread_mutex_lock(lock->fork);
	pthread_join()
	*(lock->locked) = 1;
	return (NULL);
}

t_time	*take_fork(pthread_mutex_t *fork, t_time *time)
{
	pthread_t	thread;
	int			*locked;
	t_lock		*lock;

	locked = malloc(sizeof(int));
	*locked = 0;
	lock = malloc(sizeof(t_lock));
	lock->locked = locked;
	lock->fork = fork;
	pthread_create(&thread, NULL, take_fork_routine, (void *)lock);
	pthread_detach(thread);
	while (*locked != 1)
	{
		time->left = time->left - (timestamp() - time->tv);
		time->tv = timestamp();
		if (time->left <= 0)
		{
			time->tv = -1;
			// free(locked);
			// free(lock);
			return (time);
		}
		usleep(10000);
	}
	// free(locked);
	// free(lock);
	return (time);
}

t_time	*eating(t_routine_data *info, t_time *time)
{
	take_fork((void *)&(info->mutex[info->philo_id -1]), time);
	if (time->left <= 0)
	{
		if (time->tv == -1)
			pthread_mutex_unlock(&(info->mutex[info->philo_id -1]));
		return (time);
	}
	print_state_change(info->philo_id, info->t0, "has taken left fourchette", info);
	take_fork((void *)&(info->mutex[info->fork2_id -1]), time);
	if (time->left <= 0)
	{
		pthread_mutex_unlock(&(info->mutex[info->philo_id -1]));
		if (time->tv == -1)
			pthread_mutex_unlock(&(info->mutex[info->fork2_id -1]));
		return (time);
	}
	print_state_change(info->philo_id, info->t0, "has taken right fork", info);
	time->left = info->data->die;
	time->tv = timestamp();
	print_state_change(info->philo_id, info->t0, "is eating", info);
	usleep(info->data->eat * 1000);
	pthread_mutex_unlock(&(info->mutex[info->philo_id -1]));
	pthread_mutex_unlock(&(info->mutex[info->fork2_id -1]));
	return (time);
}
