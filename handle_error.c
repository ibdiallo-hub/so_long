/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   handle_error.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ibdiallo <ibdiallo@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/23 11:58:06 by ibdiallo          #+#    #+#             */
/*   Updated: 2026/02/23 11:58:46 by ibdiallo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "so_long.h"

int	check_init(int ac, char **av, t_game *so_long)
{
	if (ac != 2 || check_file(av[1]) == 0)
		return (0);
	if (initialize_map(av[1], so_long) == 0)
		return (0);
	if (is_validmap(so_long) == 0)
		return (0);
	so_long->mlx_ptr = mlx_init();
	if (!so_long->mlx_ptr)
		return (0);
	return (1);
}

int	is_validmap(t_game *so_long)
{
	if (so_long->total_collectible == 0)
		return (0);
	if (check_content(so_long) == 0 || valid_args(so_long) == 0)
		return (0);
	if (is_rectengular(so_long) == -1)
		return (0);
	if (all_walls(so_long) == 0)
		return (0);
	so_long->map_bis = copy_map(so_long);
	if (check_map(so_long) == -1)
		return (0);
	return (1);
}