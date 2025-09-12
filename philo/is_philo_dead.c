/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   is_philo_dead.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlaine-b <jlaine-b@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/09 14:37:28 by jlaine-b          #+#    #+#             */
/*   Updated: 2025/09/12 11:14:05 by jlaine-b         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "philosophers.h"

int	philo_dead(int **philo_status, t_global_data *global_data, pthread_mutex_t *mutex, long long t0)
{
	int	i;

	(void) mutex;
	(void) t0;
	i = 0;
	while (i < global_data->n)
	{
		if (*(philo_status[i]) < 0)
		{
			// pthread_mutex_lock(mutex);
			// *(global_data->dead) = 1;
			// printf("%lld %d %s\n", (timestamp() - t0), i + 1, "died");
			return (TRUE);
		}
		i++;
	}
	return (FALSE);
}