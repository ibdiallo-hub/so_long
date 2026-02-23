/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   clean.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ibdiallo <ibdiallo@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/20 15:06:30 by ibdiallo          #+#    #+#             */
/*   Updated: 2026/02/21 14:27:57 by ibdiallo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "so_long.h"

void	destroy_images(t_game *so_long)
{
	if (so_long->walls)
		mlx_destroy_image(so_long->mlx_ptr, so_long->walls);
	if (so_long->player)
		mlx_destroy_image(so_long->mlx_ptr, so_long->player);
	if (so_long->floor)
		mlx_destroy_image(so_long->mlx_ptr, so_long->floor);
	if (so_long->collectible)
		mlx_destroy_image(so_long->mlx_ptr, so_long->collectible);
	if (so_long->escape)
		mlx_destroy_image(so_long->mlx_ptr, so_long->escape);
	if (so_long->img_ptr)
		mlx_destroy_image(so_long->mlx_ptr, so_long->img_ptr);
}

int	close_free(t_game *so_long)
{
	if (!so_long)
		exit(0);
	destroy_images(so_long);
	if (so_long->map)
		free_tab(so_long->map);
	if (so_long->map_bis)
		free_tab(so_long->map_bis);
	if (so_long->win_ptr)
		mlx_destroy_window(so_long->mlx_ptr, so_long->win_ptr);
	if (so_long->mlx_ptr)
	{
		mlx_destroy_display(so_long->mlx_ptr);
		free(so_long->mlx_ptr);
	}
	free(so_long);
	exit(0);
	return (0);
}
void	free_tab(char **tab)
{
	int	i;

	i = 0;
	if (tab)
	{
		while (tab[i])
			free(tab[i++]);
	}
	free(tab);
}
// void	exit_error(char *msg, t_game *so_long)
// {
// 	write(2, "Error\n", 6);
// 	if (msg)
// 		write(2, msg, ft_strlen(msg));
// 	free_all_and_exit(so_long);
// }
