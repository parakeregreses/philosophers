/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   philosophers.h                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlaine-b <jlaine-b@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/10 17:07:51 by jlaine-b          #+#    #+#             */
/*   Updated: 2025/08/12 17:51:15 by jlaine-b         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PHILOSOPHERS_H
# define PHILOSOPHERS_H

# include <stddef.h>
# include <stdio.h>
# include <sys/time.h>
# include <stdlib.h>
# include <unistd.h>

// n : The number of philosophers and also the number of forks.
// die : (in milliseconds): If a philosopher has not started eating
// 	within die milliseconds since the start of their last meal
// 	or the start of the simulation, they die.
// eat : (in milliseconds): The time it takes for a philosopher to eat.
// 	During that time, they will need to hold two forks.
// sleep : (in milliseconds): The time a philosopher will spend sleeping.
// option : (optional argument): 
// If all philosophers have eaten at least option times, the simulation stops.
// If not specified, the simulation stops when a philosopher dies.

typedef struct s_philodata
{
	int	n;
	int	die;
	int	eat;
	int	sleep;
	int	option;
}		t_philodata;

void			philosophers(char **argv, struct timeval *t0);
t_philodata		init_data(char **argv);
int				ft_atoi(const char *nptr);
struct timeval	*timestamp(void);

#endif