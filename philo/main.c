/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlaine-b <jlaine-b@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/10 17:06:20 by jlaine-b          #+#    #+#             */
/*   Updated: 2025/08/31 14:15:15 by jlaine-b         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "philosophers.h"

int	main(int argc, char **argv)
{
	suseconds_t		*t0;
	t_philodata		*data;

	t0 = malloc(sizeof(suseconds_t));
	*t0 = timestamp();
	if (parsing(argc, argv) == FALSE)
		return (1);
	data = init_data(argv);
	if (data == NULL)
		return (1);
	philosophers(data, *t0);
}
