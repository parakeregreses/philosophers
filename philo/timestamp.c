/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   timestamp.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlaine-b <jlaine-b@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/12 17:38:10 by jlaine-b          #+#    #+#             */
/*   Updated: 2025/09/01 21:50:33 by jlaine-b         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "philosophers.h"

// tv->tv_usec is time, in microsecondes.
long long	timestamp(void)
{
	struct timeval	*tv;

	tv = malloc(sizeof(struct timeval));
	gettimeofday(tv, NULL);
	return (((long long) tv->tv_sec) * 1000 + tv->tv_usec / 1000);
}
