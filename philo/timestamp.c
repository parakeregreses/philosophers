/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   timestamp.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlaine-b <jlaine-b@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/12 17:38:10 by jlaine-b          #+#    #+#             */
/*   Updated: 2025/08/31 14:06:32 by jlaine-b         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "philosophers.h"

// tv->tv_usec is time, in microsecondes.
suseconds_t	timestamp(void)
{
	struct timeval	*tv;

	tv = malloc(sizeof(struct timeval));
	gettimeofday(tv, NULL);
	return (tv->tv_usec);
}
