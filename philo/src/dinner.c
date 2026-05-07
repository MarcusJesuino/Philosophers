/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   dinner.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: masantos <masantos@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/01 23:14:47 by masantos          #+#    #+#             */
/*   Updated: 2026/05/04 03:11:14 by masantos         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../include/philo.h"
#include "../include/philo_utils.h"

static void	*one_philo(t_philo *philo)
{
	print_state(philo, "has taken a fork");
	ft_usleep(philo->data->time_to_die, philo->data);
	return (NULL);
}

void	*dinner(void *arg)
{
	t_philo	*philo;

	philo = (t_philo *)arg;
	mutex_handler(&philo->meal_mutex, LOCK, philo->data);
	philo->last_meal = get_time_ms();
	mutex_handler(&philo->meal_mutex, UNLOCK, philo->data);
	if (philo->data->num_philo == 1)
		return (one_philo(philo));
	if (philo->philo_id % 2 == 0)
		ft_usleep(philo->data->time_to_eat / 2, philo->data);
	while (!simulation_over(philo->data))
	{
		take_forks(philo);
		eat(philo);
		drop_forks(philo);
		sleep_philo(philo);
		think(philo);
	}
	return (NULL);
}
