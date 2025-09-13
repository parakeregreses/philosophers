/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   timestamp.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlaine-b <jlaine-b@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/12 17:38:10 by jlaine-b          #+#    #+#             */
/*   Updated: 2025/09/13 16:32:56 by jlaine-b         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "philosophers.h"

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
