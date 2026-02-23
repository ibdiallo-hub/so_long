/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ibdiallo <ibdiallo@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/10 16:36:37 by ibdiallo          #+#    #+#             */
/*   Updated: 2025/11/17 10:04:36 by ibdiallo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_countwords(const char *str, char c)
{
	size_t	i;
	size_t	count;

	i = 0;
	count = 0;
	while (str[i])
	{
		while (str[i] && str[i] == c)
			i++;
		if (str[i] && str[i] != c)
		{
			count++;
			while (str[i] && str[i] != c)
				i++;
		}
	}
	return (count);
}

char	*ft_strdup_range(const char *str, size_t start, size_t end)
{
	char	*dup;
	size_t	i;

	dup = malloc(end - start + 1);
	if (!dup)
		return (NULL);
	i = 0;
	while (start < end)
		dup[i++] = str[start++];
	dup[i] = '\0';
	return (dup);
}

char	**ft_split(const char *s, char c)
{
	char	**all;
	size_t	i;
	size_t	start;
	size_t	j;

	i = 0;
	j = 0;
	if (!s)
		return (NULL);
	all = malloc(sizeof(char *) * (ft_countwords(s, c) + 1));
	if (!all)
		return (NULL);
	while (s[i])
	{
		while (s[i] && s[i] == c)
			i++;
		start = i;
		while (s[i] && s[i] != c)
			i++;
		if (i > start)
			all[j++] = ft_strdup_range(s, start, i);
	}
	all[j] = NULL;
	return (all);
}

// int	main(void)
// {
// 	int		i;
// 	char	*s;
// 	char	**tab;

// 	i = 0;
// 	s = "          haha,lol,mdr";
// 	tab = ft_split(s, ',');
// 	while (i < 3)
// 	{
// 		printf("%s\n", tab[i]);
// 		i++;
// 	}
// }
