/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ibdiallo <ibdiallo@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/11 17:53:31 by ibdiallo          #+#    #+#             */
/*   Updated: 2025/11/17 12:31:30 by ibdiallo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>

int	len(int nb)
{
	int		i;
	long	n;

	i = 1;
	n = nb;
	if (n < 0)
	{
		n = -n;
		i++;
	}
	while (n > 9)
	{
		n /= 10;
		i++;
	}
	return (i);
}

char	*ft_itoa(int nb)
{
	char	*dest;
	int		t;
	long	n;

	n = nb;
	t = len(nb);
	dest = malloc(t + 1);
	if (!dest)
		return (NULL);
	dest[t] = '\0';
	if (n < 0)
	{
		dest[0] = '-';
		n = -n;
	}
	while (t > 0 && dest[t - 1] != '-')
	{
		dest[t - 1] = (n % 10) + '0';
		n /= 10;
		t--;
	}
	return (dest);
}
// int	main(void)
// {
// 	int	i;

// 	i = -2648;
// 	printf("%s", ft_itoa(i));
// }
