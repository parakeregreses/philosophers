/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   timestamp.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlaine-b <jlaine-b@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/12 17:38:10 by jlaine-b          #+#    #+#             */
/*   Updated: 2025/09/12 12:40:55 by jlaine-b         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "philosophers.h"

// tv->tv_usec is time, in microsecondes.
long long	timestamp(void)
{
	struct timeval	*tv;
	long long		time;

	tv = malloc(sizeof(struct timeval));
	gettimeofday(tv, NULL);
	time = ((long long) tv->tv_sec) * 1000 + tv->tv_usec / 1000;
	free(tv);
	return (time);
}
