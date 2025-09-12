/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlaine-b <jlaine-b@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/10 17:06:20 by jlaine-b          #+#    #+#             */
/*   Updated: 2025/09/12 12:58:32 by jlaine-b         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "philosophers.h"

int	main(int argc, char **argv)
{
	t_global_data		*global_data;

	if (parsing(argc, argv) == FALSE)
		return (1);
	global_data = init_global_data(argv);
	if (global_data == NULL)
		return (1);
	philosophers(global_data);
	free(global_data->dead);
	free(global_data->mutex);
	free(global_data);
}
