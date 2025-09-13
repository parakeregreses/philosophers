/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   destroy_n_mutex.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlaine-b <jlaine-b@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/06 11:32:52 by jlaine-b          #+#    #+#             */
/*   Updated: 2025/09/13 18:12:23 by jlaine-b         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "philosophers.h"

void	destroy_n_mutex_and_free(int n, pthread_mutex_t *mutex)
{
	int	i;
	int	code;

	i = 0;
	while (i <= (n + 1))
		pthread_mutex_unlock(mutex + i++);
	i = 0;
	while (i <= (n + 1))
	{
		code = pthread_mutex_destroy(mutex + i);
		if (code != 0)
		{
			printf("pthread_mutex_destroy %d = error %d\n", i, code);
			return ;
		}
		i++;
	}
}
