/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sleeping.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlaine-b <jlaine-b@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/02 16:06:55 by jlaine-b          #+#    #+#             */
/*   Updated: 2025/09/04 13:44:17 by jlaine-b         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "philosophers.h"

long long sleeping(t_routine_data *info, int left_time, long long tv)
{
	int	slept;

	slept = 0;
	printf("sleeping : left_time = %d\n", left_time);
	while (info->data->sleep - slept > 10)
	{
		left_time = left_time - (timestamp() - tv);
		tv = timestamp();
		// printf("sleeping, left_time = %d\n", left_time);
		if (left_time <= 0)
			return (-1);
		usleep(10000);
		slept = slept + 10;
	}
	left_time = left_time - (timestamp() - tv);
	tv = timestamp();
	if (left_time <= 0)
		return (-1);
	usleep((info->data->sleep - slept) * 1000);
	return (tv);
}
