/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   errors.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlaine-b <jlaine-b@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/02 15:56:56 by jlaine-b          #+#    #+#             */
/*   Updated: 2025/09/06 16:51:23 by jlaine-b         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "philosophers.h"

t_time	*lock_error(t_time *time)
{
	printf("mutex is not initialized\n");
	time->left = -1;
	time->tv = 0;
	return (time);
}
