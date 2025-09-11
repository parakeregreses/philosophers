/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   init_data.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlaine-b <jlaine-b@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/10 17:15:26 by jlaine-b          #+#    #+#             */
/*   Updated: 2025/09/11 09:59:06 by jlaine-b         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "philosophers.h"

t_philodata	*init_data(char **argv)
{
	t_philodata	*data;
	int			*death;

	data = malloc(sizeof(t_philodata));
	death = malloc(sizeof(int));
	if (data == NULL)
		return (NULL);
	data->n = ft_atoi(argv[1]);
	data->die = ft_atoi(argv[2]);
	data->eat = ft_atoi(argv[3]);
	data->sleep = ft_atoi(argv[4]);
	if (argv[5] != NULL)
		data->option = ft_atoi(argv[5]);
	else
		data->option = -1;
	data->dead = death;
	*(data->dead) = 0;
	return (data);
}
