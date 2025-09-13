/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   routine.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlaine-b <jlaine-b@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/31 13:41:23 by jlaine-b          #+#    #+#             */
/*   Updated: 2025/09/13 18:19:48 by jlaine-b         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "philosophers.h"

int	check_data(t_routine *info, int n)
{
	pthread_mutex_lock(&info->global_data->mutex[n + 1]);
	if (*(info->global_data->dead) == 0)
	{
		pthread_mutex_unlock(&info->global_data->mutex[n + 1]);
		return (0);
	}
	pthread_mutex_unlock(&info->global_data->mutex[n + 1]);
	return (1);
}

void	*free_exit_routine(t_routine *info)
{
	free(info->self_data);
	free(info);
	return (NULL);
}

void	*routine(void *arg)
{
	t_routine	*info;

	if (arg == NULL)
		return (NULL);
	info = (t_routine *) arg;
	if (info->self_data->id % 2 == 0)
		usleep(10);
	while (check_data(info, info->global_data->n) == 0)
	{
		if (eating(info) == -1)
			return (free_exit_routine(info));
		*(info->self_data->n_meal) = *(info->self_data->n_meal) + 1;
		if (info->global_data->option != -1
			&& *(info->self_data->n_meal) == info->global_data->option)
			return (free_exit_routine(info));
		if (check_data(info, info->global_data->n) != 0)
			return (free_exit_routine(info));
		print_state_change(info->self_data->id, info->global_data, "sleeping");
		usleep(info->global_data->sleep * 1000);
		if (check_data(info, info->global_data->n) != 0)
			return (free_exit_routine(info));
		print_state_change(info->self_data->id, info->global_data, "thinking");
	}
	return (free_exit_routine(info));
}
