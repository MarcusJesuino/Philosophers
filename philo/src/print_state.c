/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   print_state.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: masantos <masantos@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/03 14:45:59 by masantos          #+#    #+#             */
/*   Updated: 2026/05/03 14:46:20 by masantos         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../include/philo.h"
#include "../include/philo_utils.h"

void	print_state(t_philo *philo, char *state)
{
	mutex_handler(&philo->data->print_mutex, LOCK, philo->data);
	if (!simulation_over(philo->data))
		printf("%ld %d %s\n", get_time_ms() - philo->data->start_time,
			philo->philo_id, state);
	mutex_handler(&philo->data->print_mutex, UNLOCK, philo->data);
}
