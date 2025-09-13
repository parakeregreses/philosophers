/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   watch_philo.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlaine-b <jlaine-b@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/13 13:47:57 by jlaine-b          #+#    #+#             */
/*   Updated: 2025/09/13 16:53:19 by jlaine-b         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "philosophers.h"

int	everyone_ate(int **n_meal, int n, int option)
{
	int i;

	i = 0;
	while (i < n)
	{
		if (*(n_meal[i++]) < option)
			return (FALSE);
	}
	printf("everyone ate\n");
	return (TRUE);
}

void	watch_philo(t_watch_data *watch_data, t_global_data *global_data)
{
	int	i;

	while (1)
	{
		i = 0;
		if (global_data->option != -1 && everyone_ate(watch_data->n_meal, global_data->n, global_data->option))
			return ;
		while (i < global_data->n)
		{
			if ((long long) global_data->die - (timestamp() - *(watch_data->last_meal[i])) <= 0)
			{
				// printf("i = %i, apres : %lld, %lld\n", i, (timestamp() - *(watch_data->last_meal[i])), *(watch_data->last_meal[i]));
				*(global_data->dead) = 1;
				// pthread_mutex_lock();
				print_state_change(i + 1, global_data, "died");
				return ;
			}
		}
	}
}
