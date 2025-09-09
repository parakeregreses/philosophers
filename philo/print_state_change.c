/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   print_state_change.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlaine-b <jlaine-b@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/31 10:59:54 by jlaine-b          #+#    #+#             */
/*   Updated: 2025/09/09 13:41:24 by jlaine-b         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "philosophers.h"

int	print_state_change(int philo, long long t0, char *change,
						t_routine_data *info)
{
	long long	tv;
	int			print_mutex;

	tv = timestamp();
	print_mutex = -1;
	while (print_mutex != 0)
	{
		print_mutex = pthread_mutex_lock(&(info->mutex[info->data->n]));
		if (print_mutex == EINVAL)
			return (-1000); /// return lock error
	}
	printf("%lld %d %s\n", (tv - t0), philo, change);
	pthread_mutex_unlock(&(info->mutex[info->data->n]));
	return (0);
}
