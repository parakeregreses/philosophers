/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   philosophers.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlaine-b <jlaine-b@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/10 17:13:28 by jlaine-b          #+#    #+#             */
/*   Updated: 2025/09/13 18:21:28 by jlaine-b         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "philosophers.h"

void	philosophers(t_global_data *global_data)
{
	t_watch_data	*watch_data;

	watch_data = init_watch_data(global_data);
	create_n_thread(global_data, watch_data);
	watch_philo(watch_data, global_data);
	free_tab_i((int **) watch_data->last_meal, global_data->n);
	free_tab_i(watch_data->n_meal, global_data->n);
	free(watch_data);
}
