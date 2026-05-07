/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   philo_utils.h                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: masantos <masantos@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/28 15:33:52 by masantos          #+#    #+#             */
/*   Updated: 2026/05/03 21:41:10 by masantos         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PHILO_UTILS_H
# define PHILO_UTILS_H

# define RST		"\033[0m"
# define RED		"\033[0;31m"
# define GREEN		"\033[0;32m"
# define BLUE		"\033[0;34m"
# define BROWN		"\033[0;33m"
# define YELLOW		"\033[1;33m"
# define PURPLE		"\033[0;35m"
# define WHITE		"\033[1;37m"
# define BOLD		"\033[1m"
# define ITALIC		"\033[3m"
# define UNSCORE	"\033[4m"

typedef pthread_mutex_t	t_mutex;
typedef struct s_philo	t_philo;
typedef struct s_data	t_data;

long	u_atol(const char *str);
void	validate_args(int ac, char **av);
void	u_error(char *str, t_data *data);
void	*safe_malloc(size_t size, t_data *data);
long	get_time_ms(void);
void	cleanup(t_data *data);
void	ft_usleep(long ms, t_data *data);

#endif