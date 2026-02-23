/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ibdiallo <ibdiallo@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/25 12:07:57 by ibdiallo          #+#    #+#             */
/*   Updated: 2026/02/21 13:27:56 by ibdiallo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

char	*ft_delete(char *str)
{
	int		i;
	char	*dest;
	int		j;

	i = 0;
	j = 0;
	while (str[i] && str[i] != '\n')
		i++;
	if (str[i] == '\n')
		i++;
	if (!str[i])
		return (free(str), NULL);
	dest = malloc(ft_strlen(str) - i + 1);
	if (!dest)
		return (NULL);
	while (str[i])
	{
		dest[j] = str[i];
		i++;
		j++;
	}
	dest[j] = '\0';
	free(str);
	return (dest);
}

char	*ft_result(char *str)
{
	int		i;
	char	*result;
	int		j;

	i = 0;
	j = 0;
	if (!str || !*str)
		return (NULL);
	while (str[i] && str[i] != '\n')
		i++;
	if (str[i] == '\n')
		i++;
	result = malloc(i + 1);
	if (!result)
		return (NULL);
	while (j < i)
	{
		result[j] = str[j];
		j++;
	}
	result[j] = '\0';
	return (result);
}

char	*ft_checkandread(char *str, int fd)
{
	char	*temp;
	char	*new;
	int		n;

	temp = malloc(BUFFER_SIZE + 1);
	if (!temp)
		return (NULL);
	n = 1;
	while (n > 0)
	{
		n = read(fd, temp, BUFFER_SIZE);
		if (n < 0)
			return (free(temp), free(str), NULL);
		if (n == 0)
			break ;
		temp[n] = '\0';
		new = ft_strjoin_gnl(str, temp);
		if (!new)
			return (free(temp), free(str), NULL);
		str = new;
		if (ft_strchr(str, '\n'))
			break ;
	}
	free(temp);
	return (str);
}

char	*get_next_line(int fd)
{
	static char	*stash;
	char		*result;

	if (fd < 0 || BUFFER_SIZE <= 0)
	{
		return (NULL);
	}
	stash = ft_checkandread(stash, fd);
	if (!stash)
		return (NULL);
	result = ft_result(stash);
	stash = ft_delete(stash);
	return (result);
}

//  int main()
//  {
//  	int     fd;
//  	char    *line;

// 	fd = open("pablo.txt", O_RDONLY);

//  while ((line = get_next_line(100)) != NULL)
//  {
//  	printf("%s", line);     // affiche la ligne
// 			free(line);             // très important !
// 		}
// 	// line = get_next_line(fd);
// 	// printf("%s", line);
// 	// printf("%s", line);
// 	// printf("%s", line);
// 	close(fd);
// 	return (0);
// }