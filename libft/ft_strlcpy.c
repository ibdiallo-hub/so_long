/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcpy.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ibdiallo <ibdiallo@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/05 10:00:42 by ibdiallo          #+#    #+#             */
/*   Updated: 2025/11/14 13:15:47 by ibdiallo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlcpy(char *dest, const char *src, size_t n)
{
	size_t	i;
	size_t	srclen;

	i = 0;
	srclen = 0;
	while (src[srclen] != '\0')
		srclen++;
	if (n == 0)
		return (srclen);
	while (src[i] && i < n - 1)
	{
		dest[i] = src[i];
		i++;
	}
	dest[i] = '\0';
	return (srclen);
}
/*int	main(void)
{
	char	slt[] = "oula";
	char	arv[] = "hehe";
	int		sz;

	sz = 100;
	ft_strlcpy(slt, arv, sz);
	printf("%s\n", arv);
	return (0);
}*/
