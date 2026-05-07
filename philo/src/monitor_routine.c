/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   monitor_routine.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: masantos <masantos@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/03 22:07:29 by masantos          #+#    #+#             */
/*   Updated: 2026/05/04 03:08:59 by masantos         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../include/philo.h"
#include "../include/philo_utils.h"

static void	print_death(t_philo *philo)
{
	mutex_handler(&philo->data->print_mutex, LOCK, philo->data);
	printf("%ld %d died\n",
		get_time_ms() - philo->data->start_time,
		philo->philo_id);
	mutex_handler(&philo->data->print_mutex, UNLOCK, philo->data);
}

static void	check_death(t_philo *philo)
{
	mutex_handler(&philo->meal_mutex, LOCK, philo->data);
	if (get_time_ms() - philo->last_meal > philo->data->time_to_die)
	{
		mutex_handler(&philo->meal_mutex, UNLOCK, philo->data);
		mutex_handler(&philo->data->death_mutex, LOCK, philo->data);
		philo->data->someone_died = 1;
		mutex_handler(&philo->data->death_mutex, UNLOCK, philo->data);
		print_death(philo);
	}
	else
		mutex_handler(&philo->meal_mutex, UNLOCK, philo->data);
}

static void	check_all_full(t_data *data)
{
	int	i;
	int	all_full;

	if (data->must_eat == -1)
		return ;
	all_full = 1;
	i = 0;
	while (i < data->num_philo)
	{
		mutex_handler(&data->philos[i].meal_mutex, LOCK, data);
		if (!data->philos[i].full)
			all_full = 0;
		mutex_handler(&data->philos[i].meal_mutex, UNLOCK, data);
		i++;
	}
	if (all_full)
	{
		mutex_handler(&data->death_mutex, LOCK, data);
		data->all_full = 1;
		mutex_handler(&data->death_mutex, UNLOCK, data);
	}
}

void	*monitor_routine(void *arg)
{
	t_data	*data;
	int		i;

	data = (t_data *)arg;
	while (1)
	{
		i = 0;
		while (i < data->num_philo)
		{
			if (simulation_over(data))
				return (NULL);
			check_death(&data->philos[i]);
			i++;
		}
		check_all_full(data);
		if (simulation_over(data))
			break ;
		usleep(500);
	}
	return (NULL);
}
