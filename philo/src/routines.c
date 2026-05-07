/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   routines.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: masantos <masantos@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/03 21:46:58 by masantos          #+#    #+#             */
/*   Updated: 2026/05/03 21:53:16 by masantos         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../include/philo.h"
#include "../include/philo_utils.h"

void	take_forks(t_philo *philo)
{
	if (philo->philo_id % 2 == 0)
	{
		mutex_handler(&philo->right_fork->mutex, LOCK, philo->data);
		print_state(philo, "has taken a fork");
		mutex_handler(&philo->left_fork->mutex, LOCK, philo->data);
		print_state(philo, "has taken a fork");
	}
	else
	{
		mutex_handler(&philo->left_fork->mutex, LOCK, philo->data);
		print_state(philo, "has taken a fork");
		mutex_handler(&philo->right_fork->mutex, LOCK, philo->data);
		print_state(philo, "has taken a fork");
	}
}

void	eat(t_philo *philo)
{
	print_state(philo, "is eating");
	mutex_handler(&philo->meal_mutex, LOCK, philo->data);
	philo->last_meal = get_time_ms();
	philo->meals_eaten++;
	if (philo->data->must_eat != -1
		&& philo->meals_eaten >= philo->data->must_eat)
		philo->full = true;
	mutex_handler(&philo->meal_mutex, UNLOCK, philo->data);
	ft_usleep(philo->data->time_to_eat, philo->data);
}

void	drop_forks(t_philo *philo)
{
	mutex_handler(&philo->left_fork->mutex, UNLOCK, philo->data);
	mutex_handler(&philo->right_fork->mutex, UNLOCK, philo->data);
}

void	sleep_philo(t_philo *philo)
{
	print_state(philo, "is sleeping");
	ft_usleep(philo->data->time_to_sleep, philo->data);
}

void	think(t_philo *philo)
{
	print_state(philo, "is thinking");
}
