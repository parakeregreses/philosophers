/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   init_watch_data.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlaine-b <jlaine-b@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/12 12:29:31 by jlaine-b          #+#    #+#             */
/*   Updated: 2025/09/13 13:56:27 by jlaine-b         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "philosophers.h"

t_watch_data	*init_watch_data(t_global_data *global_data)
{
	t_watch_data	*watch_data;

	watch_data = malloc(sizeof(t_watch_data));
	if (watch_data == NULL)
		return (NULL);
	watch_data->last_meal = init_meal_time(global_data->n, global_data->t0);
	if (watch_data->last_meal == NULL)
	{
		free(watch_data);
		return (NULL);
	}
	watch_data->n_meal = init_n_meal(global_data->n);
	if (watch_data->n_meal == NULL)
	{
		free_tab_i((int **) watch_data->last_meal, global_data->n);
		free(watch_data);
		return (NULL);
	}
	watch_data->dead = global_data->dead;
	return (watch_data);
}
