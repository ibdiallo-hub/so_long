/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   flood_fill.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ibdiallo <ibdiallo@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/20 15:25:48 by ibdiallo          #+#    #+#             */
/*   Updated: 2026/02/23 12:00:33 by ibdiallo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "so_long.h"

char	**copy_map(t_game *so_long)
{
	int		i;
	char	**new_map;

	i = 0;
	new_map = malloc(sizeof(char *) * (so_long->rows + 1));
	if (!new_map)
		return (NULL);
	while (i < so_long->rows)
	{
		new_map[i] = ft_strdup(so_long->map[i]);
		i++;
	}
	return (new_map);
}
char	*ft_strdup(const char *s)
{
	char	*dup;
	size_t	i;

	dup = malloc(sizeof(char) * (ft_strlen(s) + 1));
	if (!dup)
		return (NULL);
	i = 0;
	while (s[i])
	{
		dup[i] = s[i];
		i++;
	}
	dup[i] = '\0';
	return (dup);
}
void	flood_fill(t_game *so_long, int y, int x)
{
	if (y < 0 || x < 0 || !so_long->map_bis[y] || !so_long->map_bis[y][x])
		return ;
	if (so_long->map_bis[y][x] == '1')
		return ;
	if (so_long->map_bis[y][x] == 'X')
		return ;
	so_long->map_bis[y][x] = 'X';
	flood_fill(so_long, y, x + 1);
	flood_fill(so_long, y, x - 1);
	flood_fill(so_long, y + 1, x);
	flood_fill(so_long, y - 1, x);
}
int	check_map(t_game *so_long)
{
	int	x;
	int	y;

	so_long->ybis = 0;
	so_long->xbis = 0;
	find_p(so_long);
	flood_fill(so_long, so_long->ybis, so_long->xbis);
	x = 0;
	y = 0;
	while (so_long->map_bis[y])
	{
		x = 0;
		while (so_long->map_bis[y][x])
		{
			if (so_long->map_bis[y][x] == 'E' || so_long->map_bis[y][x] == 'C')
				return (-1);
			x++;
		}
		y++;
	}
	return (0);
}
