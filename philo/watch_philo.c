/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   watch_philo.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlaine-b <jlaine-b@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/13 13:47:57 by jlaine-b          #+#    #+#             */
/*   Updated: 2025/09/13 18:11:52 by jlaine-b         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "philosophers.h"

int	everyone_ate(int **n_meal, int n, int option)
{
	int	i;

	i = 0;
	while (i < n)
	{
		if (*(n_meal[i]) < option)
			return (FALSE);
		i++;
	}
	return (TRUE);
}

void	watch_philo(t_watch_data *watch, t_global_data *data)
{
	int	i;

	while (1)
	{
		i = 0;
		if (data->option != -1
			&& everyone_ate(watch->n_meal, data->n, data->option))
			return ;
		while (i < data->n)
		{
			if (data->die - (timestamp() - *(watch->last_meal[i])) <= 0)
			{
				pthread_mutex_lock(&data->mutex[data->n + 1]);
				*(data->dead) = 1;
				pthread_mutex_unlock(&data->mutex[data->n + 1]);
				print_state_change(i + 1, data, "died");
				return ;
			}
			i++;
		}
	}
}
