/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   wait_threads.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlaine-b <jlaine-b@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/02 14:06:19 by jlaine-b          #+#    #+#             */
/*   Updated: 2025/09/02 15:54:27 by jlaine-b         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "philosophers.h"

int	wait_threads(pthread_t *threads, int n)
{
	int	i;
	int	*r;

	r = NULL;
	i = 0;
	while (i < n)
	{
		pthread_join(threads[i], (void **)&r);
		if (r != NULL)
		{
			free(r);
			return (0);
		}
		i++;
	}
	return (0);
}
