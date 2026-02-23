/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils_2.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ibdiallo <ibdiallo@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/23 11:46:22 by ibdiallo          #+#    #+#             */
/*   Updated: 2026/02/23 11:48:34 by ibdiallo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "so_long.h"

void	setup_images_and_window(t_game *so_long)
{
	int	w;
	int	h;

	so_long->cols = strlenn(so_long->map[0]);
	so_long->win_ptr = mlx_new_window(so_long->mlx_ptr, so_long->cols * 64,
			so_long->rows * 64, "so_long");
	so_long->player = mlx_xpm_file_to_image(so_long->mlx_ptr,
			"content/finn.xpm", &w, &h);
	so_long->floor = mlx_xpm_file_to_image(so_long->mlx_ptr,
			"content/floor.xpm", &w, &h);
	so_long->walls = mlx_xpm_file_to_image(so_long->mlx_ptr,
			"content/greywalls.xpm", &w, &h);
	so_long->img_ptr = mlx_xpm_file_to_image(so_long->mlx_ptr,
			"content/grass_template2.xpm", &w, &h);
	so_long->collectible = mlx_xpm_file_to_image(so_long->mlx_ptr,
			"content/pie.xpm", &w, &h);
	so_long->escape = mlx_xpm_file_to_image(so_long->mlx_ptr,
			"content/jake.xpm", &w, &h);
	if (!so_long->player || !so_long->floor || !so_long->walls
		|| !so_long->collectible || !so_long->escape)
	{
		write(1, "Error\n", 6);
		close_free(so_long);
	}
}

int	check_file(char *file)
{
	int len;

	if (!file)
		return (0);
	len = ft_strlen(file);
	if (len < 5)
		return (0);
	if (ft_strncmp(&file[len - 4], ".ber", 4) == 0)
		return (1);
	return (0);
}

void	ft_putnbr(int n)
{
	char	c;

	if (n > 9)
	{
		ft_putnbr(n / 10);
	}
	c = n % 10 + '0';
	write(1, &c, 1);
}
