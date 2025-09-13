/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   init_meal_time.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlaine-b <jlaine-b@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/12 11:26:00 by jlaine-b          #+#    #+#             */
/*   Updated: 2025/09/13 13:57:26 by jlaine-b         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "philosophers.h"

long long	**init_meal_time(int n, long long t0)
{
	long long	**meal_time;
	int			i;
	
	i = 0;
	meal_time = malloc(sizeof(long long	**) * n);
	if (meal_time == NULL)
		return (NULL);
	while (i < n)
	{
		meal_time[i] = malloc(sizeof(long long *));
		if (meal_time[i] == NULL)
		{
			free_tab_i((int **) meal_time, i);
			return (NULL);
		}
		*(meal_time[i]) = t0;
		i++;
	}
	return (meal_time);
}
