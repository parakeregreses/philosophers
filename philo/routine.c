/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   routine.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlaine-b <jlaine-b@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/31 13:41:23 by jlaine-b          #+#    #+#             */
/*   Updated: 2025/09/13 16:54:47 by jlaine-b         ###   ########.fr       */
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
	t_routine	*info;

	if (arg == NULL)
		return (NULL);
	info = (t_routine *) arg;
	if (info->self_data->philo_id % 2 == 0)
		usleep(10);
	while(*(info->global_data->dead) == 0)
	{
		if (eating(info) == -1)
			return (NULL);
		print_state_change(info->self_data->philo_id, info->global_data, "sleeping");
		usleep(info->global_data->sleep * 1000);
		print_state_change(info->self_data->philo_id, info->global_data, "thinking");
	}
	print_state_change(info->self_data->philo_id, info->global_data, "sadness !\n");
	return (NULL);
}

// void	*routine(void *arg)
// {
// 	t_routine	*info;
// 	t_time		*time; 

// 	if (arg == NULL)
// 		return (NULL);
// 	info = (t_routine *) arg;
// 	time = init_time(info->global_data->die);
// 	// if (info->self_data->philo_id % 2 == 0)
// 	// 	usleep(10);
// 	// i = 0;
// 	// while (time->left > 0 && *(info->global_data->dead) == 0)
// 	// {
// 	// 	time = eating(info, time);
// 	// 	if (time->left <= 0 || *(info->global_data->dead) != 0)
// 	// 	{
// 	// 		info->self_data->philo_id = -1;
// 	// 		return ((void *)&(info->self_data->philo_id));
// 	// 	}
// 	// 	if (info->global_data->option > 0 && ++i == info->global_data->option)
// 	// 	{
// 	// 		info->self_data->philo_id = 0;
// 	// 		return ((void *)-1);
// 	// 	}
// 	// 	print_state_change(info->self_data->philo_id, info->global_data->t0, "is sleeping", info);
// 	// 	time->left = sleeping(info, time->left, time->tv);
// 	// 	time->tv = timestamp();
// 	// 	if (time->left <= 0|| *(info->global_data->dead) != 0)
// 	// 	{
// 	// 		info->self_data->philo_id = -1;
// 	// 		return ((void *)&(info->self_data->philo_id));
// 	// 	}
// 	// 	print_state_change(info->self_data->philo_id, info->global_data->t0, "is thinking", info);
// 	// }
// 	// free(time);
// 	// info->self_data->philo_id = -1;
// 	return ((void *) &(info->self_data->philo_id));
// }
