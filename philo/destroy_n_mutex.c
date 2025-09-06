/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   destroy_n_mutex.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlaine-b <jlaine-b@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/06 11:32:52 by jlaine-b          #+#    #+#             */
/*   Updated: 2025/09/06 15:56:13 by jlaine-b         ###   ########.fr       */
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
	while (i < n)
	{
		lock = 1;
		while (lock != 0)
			lock = pthread_mutex_lock(mutex + i);
		pthread_mutex_unlock(mutex + i);
		code = pthread_mutex_destroy(mutex + i);
		if (code != 0)
			return (mutex_destruction_error(mutex, code));
		i++;
	}
	free(mutex);
}
