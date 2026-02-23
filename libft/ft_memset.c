/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memset.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ibdiallo <ibdiallo@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/05 12:17:32 by ibdiallo          #+#    #+#             */
/*   Updated: 2025/11/15 15:08:45 by ibdiallo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memset(void *o, int a, size_t nb)
{
	size_t			i;
	unsigned char	*p;

	i = 0;
	p = (unsigned char *)o;
	while (i < nb)
	{
		p[i] = (unsigned char)a;
		i++;
	}
	return (o);
}
