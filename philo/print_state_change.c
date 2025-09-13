/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   print_state_change.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlaine-b <jlaine-b@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/31 10:59:54 by jlaine-b          #+#    #+#             */
/*   Updated: 2025/09/13 16:15:25 by jlaine-b         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "philosophers.h"

int	print_state_change(int philo, t_global_data *data, char *message)
{
	int	code;

	code = pthread_mutex_lock(&(data->mutex[data->n]));
	if (code == EINVAL)
		return (-1000);
	printf("%lld %d %s\n", (timestamp() - data->t0), philo, message);
	pthread_mutex_unlock(&(data->mutex[data->n]));
	return (0);
}
