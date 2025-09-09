/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   philosophers.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlaine-b <jlaine-b@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/10 17:13:28 by jlaine-b          #+#    #+#             */
/*   Updated: 2025/09/09 14:40:26 by jlaine-b         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "philosophers.h"

void	philosophers(t_philodata *data, long long t0)
{
	pthread_mutex_t	*mutex;
	pthread_t		*threads;
	int				lock;
	// int				*r;

	lock = 1;
	mutex = create_n_mutex(data->n);
	if (mutex == NULL)
		return ;
	threads = create_n_thread(data->n, mutex, data, t0);
	if (threads == NULL)
		return ;
	// r = wait_threads(threads, data->n);
	// free(threads);
	while (lock != 0)
		lock = pthread_mutex_lock(&mutex[data->n]);
	// if (*r != -1)
	printf("%lld %d %s\n", (timestamp() - t0), 0, "died");
	// free(r);
	destroy_n_mutex_and_free(data->n, mutex);
}
