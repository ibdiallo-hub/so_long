/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strnstr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ibdiallo <ibdiallo@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/04 16:01:30 by ibdiallo          #+#    #+#             */
/*   Updated: 2025/11/17 10:55:34 by ibdiallo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strnstr(const char *str, const char *to_find, size_t nb)
{
	size_t	i;
	size_t	j;

	if (!str && nb == 0)
		return (NULL);
	if (to_find[0] == '\0')
		return ((char *)str);
	i = 0;
	while (str[i] && i < nb)
	{
		j = 0;
		while (str[i + j] == to_find[j] && to_find[j] && (i + j < nb))
		{
			j++;
			if (to_find[j] == '\0')
				return ((char *)&str[i]);
		}
		i++;
	}
	return (NULL);
}
/*int	main(void)
{
	char str[] = "bonlesamis";
	char lol[] = "les";
	printf("%s", ft_strnstr(str, lol, 9));
}*/