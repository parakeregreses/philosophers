/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   philosophers.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlaine-b <jlaine-b@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/10 17:13:28 by jlaine-b          #+#    #+#             */
/*   Updated: 2025/08/12 17:54:21 by jlaine-b         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "philosophers.h"

void	philosophers(char **argv, struct timeval *t0)
{
	t_philodata		data;
	struct timeval	*tv;

	data = init_data(argv);
	usleep(3000);
	tv = timestamp();
	printf("%ld\n", (tv->tv_usec - t0->tv_usec)/1000);
	free(tv);
	free(t0);
}
