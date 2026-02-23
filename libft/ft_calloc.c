/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ibdiallo <ibdiallo@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/10 08:14:25 by ibdiallo          #+#    #+#             */
/*   Updated: 2025/11/15 17:29:01 by ibdiallo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_calloc(size_t nbelements, size_t size)
{
	size_t			i;
	void			*dest;
	unsigned char	*d;

	i = 0;
	if (nbelements != 0 && size != 0 && nbelements > __SIZE_MAX__ / size)
		return (NULL);
	dest = malloc(nbelements * size);
	if (!dest)
		return (0);
	d = (unsigned char *)dest;
	while (i < nbelements * size)
	{
		d[i] = 0;
		i++;
	}
	return (dest);
}
/*int	main(void)
{
	size_t i = 5;
	size_t b = 5;
	int *tab = ft_calloc(i, b);
	size_t a = 0;
	while (tab[a])
	{
		printf("%d", tab[i]);
		a++;
	}
}*/