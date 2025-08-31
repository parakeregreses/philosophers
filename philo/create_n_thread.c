/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   create_n_thread.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlaine-b <jlaine-b@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/31 11:10:07 by jlaine-b          #+#    #+#             */
/*   Updated: 2025/08/31 14:22:08 by jlaine-b         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "philosophers.h"

pthread_t	*thread_creation_error(pthread_t *threads, int code)
{
	printf("pthread_create = error %code", code);
	free(threads);
	return (NULL);
}

pthread_t	*create_n_thread(int n, pthread_mutex_t *mutex,
				t_philodata *data, suseconds_t t0)
{
	int				i;
	int				code;
	pthread_t		*threads;

	threads = malloc(sizeof(pthread_t) * n);
	if (threads == NULL)
		return (NULL);
	i = 0;
	while (i < n)
	{
		code = pthread_create(threads + i, NULL, routine,
				(void *) init_routine_data(mutex, data, i + 1, t0));
		if (code != 0)
			return (thread_creation_error(threads, code));
		// pthread_join(threads[i], NULL);
		i++;
	}
	return (threads);
}
