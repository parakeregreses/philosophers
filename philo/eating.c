/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   eating.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlaine-b <jlaine-b@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/31 13:00:47 by jlaine-b          #+#    #+#             */
/*   Updated: 2025/08/31 13:43:49 by jlaine-b         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "philosophers.h"

void	eating(int eat, pthread_mutex_t left_fork, pthread_mutex_t right_fork)
{
	pthread_mutex_lock(&left_fork);
	pthread_mutex_lock(&right_fork);
	usleep(eat * 1000);
	pthread_mutex_unlock(&left_fork);
	pthread_mutex_unlock(&right_fork);
}
