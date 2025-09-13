/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   eating.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlaine-b <jlaine-b@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/31 13:00:47 by jlaine-b          #+#    #+#             */
/*   Updated: 2025/09/13 18:16:10 by jlaine-b         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "philosophers.h"

int	eating2(int id, int fork1, int fork2, t_routine *info);

int	eating(t_routine *info)
{
	int	fork1;
	int	fork2;
	int	id;

	id = info->self_data->id;
	fork1 = id - 1;
	fork2 = info->self_data->fork_id;
	pthread_mutex_lock(&(info->global_data->mutex[fork1]));
	if (check_data(info, info->global_data->n) != 0)
	{
		pthread_mutex_unlock(&(info->global_data->mutex[fork1]));
		return (-1);
	}
	print_state_change(id, info->global_data, "has taken a fork");
	pthread_mutex_lock(&(info->global_data->mutex[fork2]));
	if (check_data(info, info->global_data->n) != 0)
	{
		pthread_mutex_unlock(&(info->global_data->mutex[fork2]));
		pthread_mutex_unlock(&(info->global_data->mutex[fork1]));
		return (-1);
	}
	print_state_change(id, info->global_data, "has taken a fork");
	*(info->self_data->last_meal) = timestamp();
	return (eating2(id, fork1, fork2, info));
}

int	eating2(int id, int fork1, int fork2, t_routine *info)
{
	print_state_change(id, info->global_data, "is eating");
	usleep(info->global_data->eat * 1000);
	pthread_mutex_unlock(&(info->global_data->mutex[fork2]));
	pthread_mutex_unlock(&(info->global_data->mutex[fork1]));
	return (1);
}
