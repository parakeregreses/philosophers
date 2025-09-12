/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   print_state_change.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlaine-b <jlaine-b@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/31 10:59:54 by jlaine-b          #+#    #+#             */
/*   Updated: 2025/09/12 13:00:51 by jlaine-b         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "philosophers.h"

int	print_state_change(int philo, t_global_data *data, char *message)
{
	long long	tv;
	int			print_mutex;

	tv = timestamp();
	print_mutex = -1;
	while (print_mutex != 0)
	{
		print_mutex = pthread_mutex_lock(&(data->mutex[data->n]));
		if (print_mutex == EINVAL)
			return (-1000); /// return lock error
	}
	printf("%lld %d %s\n", (tv - data->t0), philo, message);
	pthread_mutex_unlock(&(data->mutex[data->n]));
	return (0);
}
