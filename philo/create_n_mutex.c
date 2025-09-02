/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   create_n_mutex.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlaine-b <jlaine-b@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/31 12:19:37 by jlaine-b          #+#    #+#             */
/*   Updated: 2025/09/02 16:00:25 by jlaine-b         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "philosophers.h"

pthread_mutex_t	*mutex_creation_error(pthread_mutex_t *mutex, int n, int code)
{
	printf("pthread_mutex_create = error %d\n", code);
	destroy_n_mutex_and_free(n, mutex);
	return (NULL);
}

void	mutex_destruction_error(pthread_mutex_t *mutex, int code)
{
	printf("pthread_mutex_destroy = error %d\n", code);
	free(mutex);
}

pthread_mutex_t	*create_n_mutex(int n)
{
	int				i;
	int				code;
	pthread_mutex_t	*mutex;

	mutex = malloc(sizeof(pthread_mutex_t) * (n + 1));
	if (mutex == NULL)
		return (NULL);
	i = 0;
	while (i <= n)
	{
		code = pthread_mutex_init(mutex + i, NULL);
		if (code != 0)
			return (mutex_creation_error(mutex, i, code));
		i++;
	}
	return (mutex);
}

void	destroy_n_mutex_and_free(int n, pthread_mutex_t *mutex)
{
	int	i;
	int	code;

	i = 0;
	while (i < n)
	{
		code = pthread_mutex_destroy(mutex + i);
		if (code != 0)
			return (mutex_destruction_error(mutex, code));
		i++;
	}
	free(mutex);
}
