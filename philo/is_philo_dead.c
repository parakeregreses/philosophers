/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   is_philo_dead.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlaine-b <jlaine-b@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/09 14:37:28 by jlaine-b          #+#    #+#             */
/*   Updated: 2025/09/11 11:43:43 by jlaine-b         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "philosophers.h"

int	philo_dead(int **philo_status, t_philodata *data, pthread_mutex_t *mutex, long long t0)
{
	int	i;

	(void) mutex;
	(void) t0;
	i = 0;
	while (i < data->n)
	{
		if (*(philo_status[i]) < 0)
		{
			// pthread_mutex_lock(mutex);
			// *(data->dead) = 1;
			// printf("%lld %d %s\n", (timestamp() - t0), i + 1, "died");
			return (TRUE);
		}
		i++;
	}
	return (FALSE);
}