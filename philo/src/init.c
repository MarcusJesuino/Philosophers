/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   init.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: masantos <masantos@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/30 19:29:51 by masantos          #+#    #+#             */
/*   Updated: 2026/05/07 17:45:39 by masantos         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../include/philo.h"
#include "../include/philo_utils.h"

static void	init_data(t_data *data)
{
	if (pthread_mutex_init(&data->death_mutex, NULL) != 0)
		u_error("Failed to init death_mutex", NULL);
	mutex_handler(&data->print_mutex, INIT, data);
}

static void	init_forks(t_data *data)
{
	int	i;

	data->forks = safe_malloc(sizeof(t_fork) * data->num_philo, data);
	i = 0;
	while (i < data->num_philo)
	{
		data->forks[i].fork_id = i;
		mutex_handler(&data->forks[i].mutex, INIT, data);
		i++;
	}
}

static void	init_philos(t_data *data)
{
	int	i;

	data->philos = safe_malloc(sizeof(t_philo) * data->num_philo, data);
	i = 0;
	while (i < data->num_philo)
	{
		data->philos[i].philo_id = i + 1;
		data->philos[i].last_meal = data->start_time;
		data->philos[i].left_fork = &data->forks[i];
		data->philos[i].right_fork = &data->forks[(i + 1) % data->num_philo];
		mutex_handler(&data->philos[i].meal_mutex, INIT, data);
		data->philos[i].data = data;
		i++;
	}
}

void	init(t_data *data)
{
	data->start_time = get_time_ms();
	data->someone_died = 0;
	data->all_full = 0;
	init_data(data);
	init_forks(data);
	init_philos(data);
}
