/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcpy.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ibdiallo <ibdiallo@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/05 12:52:41 by ibdiallo          #+#    #+#             */
/*   Updated: 2025/11/17 15:41:37 by ibdiallo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memcpy(void *dest, const void *src, size_t n)
{
	size_t			i;
	unsigned char	*srcbis;
	unsigned char	*destbis;

	srcbis = (unsigned char *)src;
	destbis = (unsigned char *)dest;
	if (!dest && !src)
		return (dest);
	i = 0;
	while (i < n)
	{
		destbis[i] = srcbis[i];
		i++;
	}
	return (dest);
}
