/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlaine-b <jlaine-b@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/10 17:06:20 by jlaine-b          #+#    #+#             */
/*   Updated: 2025/09/11 13:14:07 by jlaine-b         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "philosophers.h"

int	main(int argc, char **argv)
{
	// printf("hello\n");
	// (void) argc;
	// (void) argv;
	long long		*t0;
	t_philodata		*data;

	t0 = malloc(sizeof(long long));
	*t0 = timestamp();
	if (parsing(argc, argv) == FALSE)
		return (1);
	data = init_data(argv);
	if (data == NULL)
		return (1);
	philosophers(data, *t0);
}
