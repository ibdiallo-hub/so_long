/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ibdiallo <ibdiallo@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/04 17:22:35 by ibdiallo          #+#    #+#             */
/*   Updated: 2025/11/17 15:04:36 by ibdiallo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlcat(char *dest, const char *str, size_t size)
{
	size_t	i;
	int		j;
	size_t	destlen;
	size_t	srclen;

	destlen = ft_strlen(dest);
	srclen = ft_strlen(str);
	if (size <= destlen)
		return (size + srclen);
	if (size == 0)
		return (size + srclen);
	i = destlen;
	j = 0;
	while (str[j] && i < size - 1)
	{
		dest[i] = str[j];
		i++;
		j++;
	}
	dest[i] = '\0';
	return (destlen + srclen);
}

// int	main(void)
// {
// 	char	s[] = "slt";
// 	char	d[] = "cc";
// 	size_t	r;

// 	r = ft_strlcat(s, d, 6);
// 	printf("%zu", r);
// }
