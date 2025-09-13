/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   create_n_mutex.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlaine-b <jlaine-b@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/31 12:19:37 by jlaine-b          #+#    #+#             */
/*   Updated: 2025/09/13 18:10:35 by jlaine-b         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "philosophers.h"

pthread_mutex_t	*mutex_creation_error(pthread_mutex_t *mutex, int n, int code)
{
	printf("pthread_mutex_create = error %d\n", code);
	destroy_n_mutex_and_free(n, mutex);
	return (NULL);
}

pthread_mutex_t	*create_n_mutex(int n)
{
	int				i;
	int				code;
	pthread_mutex_t	*mutex;

	mutex = malloc(sizeof(pthread_mutex_t) * (n + 2));
	if (mutex == NULL)
		return (NULL);
	i = 0;
	while (i <= (n + 1))
	{
		code = pthread_mutex_init(mutex + i, NULL);
		if (code != 0)
			return (mutex_creation_error(mutex, i, code));
		i++;
	}
	return (mutex);
}
