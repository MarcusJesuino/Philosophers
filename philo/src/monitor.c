/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   monitor.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: masantos <masantos@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/02 19:33:16 by masantos          #+#    #+#             */
/*   Updated: 2026/05/03 23:02:50 by masantos         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../include/philo.h"
#include "../include/philo_utils.h"

void	init_monitor(t_data *data)
{
	if (pthread_create(&data->monitor, NULL, monitor_routine, data) != 0)
		u_error("Failed to create monitor thread", data);
}

void	join_monitor(t_data *data)
{
	if (pthread_join(data->monitor, NULL) != 0)
		u_error("Failed to join monitor thread", data);
}
