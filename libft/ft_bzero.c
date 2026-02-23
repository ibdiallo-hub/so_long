/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_bzero.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ibdiallo <ibdiallo@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/06 11:52:22 by ibdiallo          #+#    #+#             */
/*   Updated: 2025/11/15 15:08:59 by ibdiallo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

void	ft_bzero(void *s, size_t n)
{
	size_t			i;
	unsigned char	*sbis;

	i = 0;
	sbis = (unsigned char *)s;
	while (i < n)
	{
		sbis[i] = '\0';
		i++;
	}
}
// int	main(void)
//{
//	char	s[] = "lol";
//	char	*d=  bzero(s, 2);
//	printf("%s", d);
//}