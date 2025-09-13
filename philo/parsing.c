/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parsing.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlaine-b <jlaine-b@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/31 12:37:13 by jlaine-b          #+#    #+#             */
/*   Updated: 2025/09/13 17:22:57 by jlaine-b         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "philosophers.h"

int	positive_numeric(int argc, char **argv);

int	parsing(int argc, char **argv)
{
	if (argc != 5 && argc != 6)
	{
		printf("Arguments: number_of_philosophers time_to_die time_to_eat \
time_to_sleep [number_of_times_each_philosopher_must_eat]\n");
		return (FALSE);
	}
	return (positive_numeric(argc, argv));
}

int	positive_numeric(int argc, char **argv)
{
	int	i;
	int	j;

	i = 1;
	while (i < argc)
	{
		j = 0;
		while (argv[i][j] != 0)
		{
			if (argv[i][j] < 48 || argv[i][j] > 57)
			{
				printf("%s : positive numeric argument required\n", argv[i]);
				return (FALSE);
			}
			j++;
		}
		if (ft_atoi(argv[1]) < 1)
		{
			printf("%s : invalid number\n", argv[i]);
			return (FALSE);
		}
		i++;
	}
	return (TRUE);
}
