/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   destroy_n_mutex.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlaine-b <jlaine-b@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/06 11:32:52 by jlaine-b          #+#    #+#             */
/*   Updated: 2025/09/13 16:36:12 by jlaine-b         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "philosophers.h"

void	mutex_destruction_error(pthread_mutex_t *mutex, int code)
{
	printf("pthread_mutex_destroy = error %d\n", code);
	free(mutex);
}

void	destroy_n_mutex_and_free(int n, pthread_mutex_t *mutex)
{
	int	i;
	int	lock;
	int	code;

	i = 0;
	while (i < n - 1)
	{
		lock = 1;
		pthread_mutex_lock(mutex + i);
		pthread_mutex_unlock(mutex + i);
		code = pthread_mutex_destroy(mutex + i);
		if (code != 0)
			return (mutex_destruction_error(mutex, code));
		i++;
	}
	pthread_mutex_unlock(mutex + n);
	code = pthread_mutex_destroy(mutex + n);
	if (code != 0)
		return (mutex_destruction_error(mutex, code));
	free(mutex);
}
