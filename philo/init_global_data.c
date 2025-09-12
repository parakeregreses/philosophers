/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   init_global_data.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlaine-b <jlaine-b@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/12 12:04:08 by jlaine-b          #+#    #+#             */
/*   Updated: 2025/09/12 13:05:17 by jlaine-b         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "philosophers.h"

static t_global_data	*fill(char **argv, t_global_data *data);

// global data holds data that are common to all philosophers :
// time to die, eat, sleep, number of time they have to eat,
// time of the simulation start, and list of all mutexes.

t_global_data	*init_global_data(char **argv)
{
	t_global_data	*global_data;

	global_data = malloc(sizeof(t_global_data));
	if (global_data == NULL)
		return (NULL);
	global_data->dead = malloc(sizeof(int));
	if (global_data->dead == NULL)
	{
		free(global_data);
		return (NULL);
	}
	global_data->n = ft_atoi(argv[1]);
	global_data->mutex = create_n_mutex(global_data->n);
	if (global_data->mutex == NULL)
	{
		free(global_data->dead);
		free(global_data);
		return (NULL);
	}
	return (fill(argv, global_data));
}

static t_global_data	*fill(char **argv, t_global_data *data)
{
	data->die = ft_atoi(argv[2]);
	data->eat = ft_atoi(argv[3]);
	data->sleep = ft_atoi(argv[4]);
	if (argv[5] != NULL)
		data->option = ft_atoi(argv[5]);
	else
		data->option = -1;
	*(data->dead) = 0;
	data->t0 = timestamp();
	return (data);
}
