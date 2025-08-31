/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   print_state_change.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlaine-b <jlaine-b@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/31 10:59:54 by jlaine-b          #+#    #+#             */
/*   Updated: 2025/08/31 14:07:52 by jlaine-b         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "philosophers.h"

void	print_state_change(int philo, suseconds_t t0, char *change)
{
	suseconds_t	tv;

	tv = timestamp();
	printf("%ld %d %s\n", (tv - t0) / 1000, philo, change);
}
