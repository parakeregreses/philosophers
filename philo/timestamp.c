/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   timestamp.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlaine-b <jlaine-b@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/12 17:38:10 by jlaine-b          #+#    #+#             */
/*   Updated: 2025/08/12 17:49:50 by jlaine-b         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "philosophers.h"

struct timeval	*timestamp()
{
	struct timeval	*tv;

	tv = malloc(sizeof(struct timeval));
	gettimeofday(tv, NULL);
	return (tv);
}