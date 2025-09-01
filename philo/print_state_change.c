/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   print_state_change.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlaine-b <jlaine-b@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/31 10:59:54 by jlaine-b          #+#    #+#             */
/*   Updated: 2025/09/01 21:50:10 by jlaine-b         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "philosophers.h"

void	print_state_change(int philo, long long t0, char *change)
{
	long long	tv;

	tv = timestamp();
	printf("%lld %d %s\n", (tv - t0), philo, change);
}
