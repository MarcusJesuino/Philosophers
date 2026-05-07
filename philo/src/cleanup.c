/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   cleanup.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: masantos <masantos@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/02 19:25:14 by masantos          #+#    #+#             */
/*   Updated: 2026/05/07 17:44:15 by masantos         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../include/philo.h"
#include "../include/philo_utils.h"

void	cleanup(t_data *data)
{
	int	i;

	i = 0;
	while (i < data->num_philo)
	{
		mutex_handler(&data->forks[i].mutex, DESTROY, data);
		mutex_handler(&data->philos[i].meal_mutex, DESTROY, data);
		i++;
	}
	mutex_handler(&data->print_mutex, DESTROY, data);
	mutex_handler(&data->death_mutex, DESTROY, data);
	if (data->forks)
		free(data->forks);
	if (data->philos)
		free(data->philos);
	data->forks = NULL;
	data->philos = NULL;
}
