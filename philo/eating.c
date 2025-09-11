/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   eating.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlaine-b <jlaine-b@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/31 13:00:47 by jlaine-b          #+#    #+#             */
/*   Updated: 2025/09/11 11:47:30 by jlaine-b         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "philosophers.h"

void	*take_fork_routine(void *arg)
{
	t_lock	*lock;

	lock = (t_lock *) arg;
	pthread_mutex_lock(lock->fork);
	if (*(lock->locked) == 1 || *(lock->dead) == 1)
	{
		pthread_mutex_unlock(lock->fork);
		return (NULL);
	}
	*(lock->locked) = 1;
	return (NULL);
}

t_time	*take_fork(pthread_mutex_t *fork, t_time *time, t_routine_data *info, char *message)
{
	pthread_t	thread;
	int			*locked;
	t_lock		*lock;

	locked = malloc(sizeof(int));
	*locked = 0;
	lock = malloc(sizeof(t_lock));
	lock->locked = locked;
	lock->fork = fork;
	lock->dead = info->data->dead;
	pthread_create(&thread, NULL, take_fork_routine, (void *)lock);
	pthread_detach(thread);
	while (*locked != 1)
	{
		time->left = time->left - (timestamp() - time->tv);
		time->tv = timestamp();
		if (time->left <= 0)
		{
			printf("%lld time->left = %d\n", (timestamp() - info->t0), time->left);
			*(info->data->dead) = 1;
			pthread_mutex_lock(&(info->mutex[info->data->n]));
			printf("%lld %d %s\n", (timestamp() - info->t0), info->philo_id, "died");
			time->tv = -1;
			*locked = 1;
			return (time);
		}
	}
	print_state_change(info->philo_id, info->t0, message, info);
	free(locked);
	free(lock);
	return (time);
}

t_time	*eating(t_routine_data *info, t_time *time)
{
	time = take_fork(&(info->mutex[info->philo_id -1]), time, info, "has taken left fork");
	if (time->left <= 0)
		return (time);
	time = take_fork(&(info->mutex[info->fork2_id -1]), time, info, "has taken right fork");
	if (time->left <= 0)
	{
		pthread_mutex_unlock(&(info->mutex[info->philo_id -1]));
		return (time);
	}
	time->left = info->data->die;
	time->tv = timestamp();
	print_state_change(info->philo_id, info->t0, "is eating", info);
	usleep(info->data->eat * 1000);
	pthread_mutex_unlock(&(info->mutex[info->philo_id -1]));
	pthread_mutex_unlock(&(info->mutex[info->fork2_id -1]));
	return (time);
}
