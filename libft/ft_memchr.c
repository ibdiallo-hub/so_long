/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ibdiallo <ibdiallo@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/06 11:15:47 by ibdiallo          #+#    #+#             */
/*   Updated: 2025/11/17 15:41:05 by ibdiallo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

void	*ft_memchr(void *memoryblock, int a, size_t size)
{
	unsigned char	*memoryblockk;
	size_t			i;

	i = 0;
	memoryblockk = (unsigned char *)memoryblock;
	while (i < size)
	{
		if (memoryblockk[i] == (unsigned char)a)
			return ((void *)&memoryblockk[i]);
		i++;
	}
	return (NULL);
}
