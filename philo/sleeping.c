/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sleeping.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlaine-b <jlaine-b@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/02 16:06:55 by jlaine-b          #+#    #+#             */
/*   Updated: 2025/09/12 11:34:56 by jlaine-b         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "philosophers.h"

int	sleeping(t_routine *info, int left_time, long long tv)
{
	int	slept;

	slept = 0;
	while (info->global_data->sleep - slept >= 10)
	{
		left_time = left_time - (timestamp() - tv);
		tv = timestamp();
		if (left_time <= 0)
			return (-1);
		usleep(10000);
		slept = slept + 10;
	}
	left_time = left_time - (timestamp() - tv);
	tv = timestamp();
	if (left_time <= 0)
		return (-1);
	usleep((info->global_data->sleep - slept) * 1000);
	left_time = left_time - (timestamp() - tv);
	tv = timestamp();
	if (left_time <= 0)
		return (-1);
	return (left_time);
}
