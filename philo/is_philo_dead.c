/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   is_philo_dead.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlaine-b <jlaine-b@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/09 14:37:28 by jlaine-b          #+#    #+#             */
/*   Updated: 2025/09/09 14:54:16 by jlaine-b         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "philosophers.h"

int	philo_dead(int **philo_status, int n)
{
	int	i;

	i = 0;
	while (i < n)
	{
		if (philo_status[i] < 0)
		{
			printf("%i is dead\n", i);
			return (TRUE);
		}
		i++;
	}
	return (FALSE);
}