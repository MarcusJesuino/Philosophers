/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   philo.h                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: masantos <masantos@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/01 09:22:26 by masantos          #+#    #+#             */
/*   Updated: 2026/05/03 22:03:01 by masantos         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PHILO_H
# define PHILO_H

// To use printf
# include <stdio.h>
// To use write
# include <unistd.h>
// To use malloc and free
# include <stdlib.h>
// To use pthread functions
# include <pthread.h>
// To use boolean
# include <stdbool.h>
// To use time functions
# include <sys/time.h>
// To use INT_MAX and INT_MIN
# include <limits.h>
// To use errors mutex
# include <errno.h>
# include "philo_utils.h"

typedef enum s_action
{
	LOCK,
	UNLOCK,
	INIT,
	DESTROY,
}	t_action;

typedef struct s_fork
{
	int		fork_id;
	t_mutex	mutex;
}	t_fork;

typedef struct s_philo
{
	int			philo_id;
	long		last_meal;
	int			meals_eaten;
	bool		full;
	pthread_t	thread;
	t_fork		*left_fork;
	t_fork		*right_fork;
	t_mutex		meal_mutex;
	t_data		*data;
}	t_philo;

typedef struct s_data
{
	int				num_philo;
	long			time_to_die;
	long			time_to_eat;
	long			time_to_sleep;
	long			start_time;
	int				must_eat;
	int				all_full;
	int				someone_died;
	pthread_t		monitor;
	t_fork			*forks;
	t_mutex			print_mutex;
	t_mutex			death_mutex;
	t_philo			*philos;
}	t_data;

void	mutex_handler(t_mutex *mutex, t_action action, t_data *data);
void	print_state(t_philo *philo, char *state);
void	parser(t_data *data, int ac, char **av);

void	init(t_data *data);
void	init_threads(t_data *data);
void	join_threads(t_data *data);

void	init_monitor(t_data *data);
void	join_monitor(t_data *data);
void	*monitor_routine(void *arg);

void	*dinner(void *arg);
int		simulation_over(t_data *data);

void	take_forks(t_philo *philo);
void	eat(t_philo *philo);
void	drop_forks(t_philo *philo);
void	sleep_philo(t_philo *philo);
void	think(t_philo *philo);

#endif