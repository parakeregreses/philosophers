/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   init_n_meal.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlaine-b <jlaine-b@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/12 11:38:35 by jlaine-b          #+#    #+#             */
/*   Updated: 2025/09/13 17:23:02 by jlaine-b         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "philosophers.h"

int	**init_n_meal(int n)
{
	int	i;
	int	**n_meal;

	i = 0;
	n_meal = malloc(sizeof(int **) * n);
	if (n_meal == NULL)
		return (NULL);
	while (i < n)
	{
		n_meal[i] = malloc(sizeof(int *));
		if (n_meal[i] == NULL)
		{
			free_tab_i(n_meal, i);
			return (NULL);
		}
		*(n_meal[i]) = 0;
		i++;
	}
	return (n_meal);
}
