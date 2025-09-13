/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   eating.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlaine-b <jlaine-b@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/31 13:00:47 by jlaine-b          #+#    #+#             */
/*   Updated: 2025/09/13 16:52:22 by jlaine-b         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "philosophers.h"

// void	*take_fork_routine(void *arg)
// {
// 	t_lock	*lock;

// 	lock = (t_lock *) arg;
// 	pthread_mutex_lock(lock->fork);
// 	if (*(lock->locked) == 1 || *(lock->dead) == 1)
// 	{
// 		pthread_mutex_unlock(lock->fork);
// 		return (NULL);
// 	}
// 	// pthread_mutex_lock(lock->mutex);
// 	*(lock->locked) = 1;
// 	// pthread_mutex_unlock(lock->mutex);
// 	return (NULL);
// }

// t_time	*take_fork(pthread_mutex_t *fork, t_time *time, t_routine *info, char *message)
// {
// 	pthread_t	thread;
// 	int			*locked;
// 	t_lock		*lock;
// 	// pthread_mutex_t	*mutex;

// 	// mutex = malloc(sizeof(pthread_mutex_t));
// 	// pthread_mutex_init(mutex, NULL);
// 	locked = malloc(sizeof(int));
// 	*locked = 0;
// 	lock = malloc(sizeof(t_lock));
// 	lock->locked = locked;
// 	lock->fork = fork;
// 	lock->dead = info->global_data->dead;
// 	// lock->mutex = mutex;
// 	pthread_create(&thread, NULL, take_fork_routine, (void *)lock);
// 	pthread_detach(thread);
// 	while (*locked != 1)
// 	{
// 		time->left = time->left - (timestamp() - time->tv);
// 		time->tv = timestamp();
// 		// printf("%lld time left = %d\n", (timestamp() - info->t0), time->left);
// 		if (time->left <= 0)
// 		{
// 			*(info->global_data->dead) = 1;
// 			printf("%lld time left = %d\n", (timestamp() - info->t0), time->left);
// 			pthread_mutex_lock(&(info->mutex[info->global_data->n]));
// 			printf("%lld %d %s\n", (timestamp() - info->t0), info->philo_id, "died");
// 			time->tv = -1;
// 			// pthread_mutex_lock(lock->mutex);
// 			*locked = 1;
// 			// pthread_mutex_unlock(lock->mutex);
// 			return (time);
// 		}
// 	}
// 	print_state_change(info->philo_id, info->t0, message, info);
// 	free(locked);
// 	free(lock);
// 	return (time);
// }

int	eating(t_routine *info)
{
	// printf("philo = %d, fork1 = %d\n", info->self_data->philo_id, info->self_data->philo_id - 1);
	pthread_mutex_lock(&(info->global_data->mutex[info->self_data->philo_id - 1]));
	if (*(info->global_data->dead) == 1)
	{
		pthread_mutex_unlock(&(info->global_data->mutex[info->self_data->philo_id - 1]));
		return (-1);
	}
	print_state_change(info->self_data->philo_id, info->global_data, "has taken left fork");
	// printf("philo = %d, fork2 = %d\n", info->self_data->philo_id, info->self_data->fork_id);
	pthread_mutex_lock(&(info->global_data->mutex[info->self_data->fork_id]));
	if (*(info->global_data->dead) == 1)
	{
		pthread_mutex_unlock(&(info->global_data->mutex[info->self_data->fork_id]));
		pthread_mutex_unlock(&(info->global_data->mutex[info->self_data->philo_id - 1]));
		return (-1);
	}
	print_state_change(info->self_data->philo_id, info->global_data, "has taken right fork");
	*(info->self_data->last_meal) = timestamp();
	print_state_change(info->self_data->philo_id, info->global_data, "is eating");
	usleep(info->global_data->eat * 1000);
	pthread_mutex_unlock(&(info->global_data->mutex[info->self_data->fork_id]));
	pthread_mutex_unlock(&(info->global_data->mutex[info->self_data->philo_id - 1]));
	return (1);
}
