/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   verify_map.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ibdiallo <ibdiallo@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/20 15:10:34 by ibdiallo          #+#    #+#             */
/*   Updated: 2026/02/21 14:27:12 by ibdiallo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "so_long.h"

int	is_rectengular(t_game *so_long)
{
	int		i;
	int		j;
	char	**str;

	i = 0;
	j = 0;
	str = so_long->map;
	while (so_long->map[i])
	{
		if (strlenn(str[i]) != strlenn(so_long->map[j]))
			return (-1);
		i++;
	}
	return (0);
}
int	find_hole(char *str)
{
	int	i;

	i = 0;
	while (str[i] && str[i] != '\n')
	{
		if (str[i] != '1')
			return (0);
		i++;
	}
	return (1);
}
int	all_walls(t_game *so_long)
{
	int	i;
	int	last_row;
	int	last_line;

	i = 0;
	last_row = so_long->rows - 1;
	if (!find_hole(so_long->map[i]) || !find_hole(so_long->map[last_row]))
		return (0);
	while (so_long->map[i])
	{
		last_line = strlenn(so_long->map[i]) - 1;
		if (so_long->map[i][0] != '1' || so_long->map[i][last_line] != '1')
			return (0);
		i++;
	}
	return (1);
}

int	check_content(t_game *so_long)
{
	int	i;
	int	p_check;
	int	e_check;
	int	j;

	p_check = 0;
	e_check = 0;
	i = 0;
	while (so_long->map[i])
	{
		j = 0;
		while (so_long->map[i][j] && so_long->map[i][j] != '\n')
		{
			if (so_long->map[i][j] == 'P')
				p_check++;
			if (so_long->map[i][j] == 'E')
				e_check++;
			j++;
		}
		i++;
	}
	if (!p_check || !e_check || p_check > 1 || e_check > 1)
		return (0);
	return (1);
}
int	valid_args(t_game *so_long)
{
	int	i;
	int	j;

	i = 0;
	while (so_long->map[i])
	{
		j = 0;
		while (so_long->map[i][j] && so_long->map[i][j] != '\n')
		{
			if (so_long->map[i][j] != 'P' && so_long->map[i][j] != 'E'
				&& so_long->map[i][j] != 'C' && so_long->map[i][j] != '1'
				&& so_long->map[i][j] != '0')
				return (0);
			j++;
		}
		i++;
	}
	return (1);
}
