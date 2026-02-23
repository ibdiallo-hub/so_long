/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ibdiallo <ibdiallo@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/06 13:26:26 by ibdiallo          #+#    #+#             */
/*   Updated: 2025/11/15 18:01:12 by ibdiallo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strdup(const char *src)
{
	size_t	i;
	char	*duplicate;
	size_t	len;

	len = ft_strlen(src);
	i = 0;
	duplicate = malloc(len + 1);
	if (!duplicate)
		return (NULL);
	while (i < len)
	{
		duplicate[i] = src[i];
		i++;
	}
	duplicate[i] = '\0';
	return (duplicate);
}

// int	main(void)
// {
// 	char	*s;
// 	char	*d;

// 	s = "salut";
// 	d = ft_strdup(s);
// 	printf("%s", d);
// 	return (0);
// }
