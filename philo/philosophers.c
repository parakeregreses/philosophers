/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   philosophers.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlaine-b <jlaine-b@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/10 17:13:28 by jlaine-b          #+#    #+#             */
/*   Updated: 2025/09/02 14:06:11 by jlaine-b         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "philosophers.h"

void	philosophers(t_philodata *data, long long t0)
{
	pthread_mutex_t	*mutex;
	pthread_t		*threads;

	mutex = create_n_mutex(data->n);
	if (mutex == NULL)
		return ;
	threads = create_n_thread(data->n, mutex, data, t0);
	if (threads == NULL)
		return ;
	wait_threads(threads, data->n);
	destroy_n_mutex_and_free(data->n, mutex);
	free(threads);
}
