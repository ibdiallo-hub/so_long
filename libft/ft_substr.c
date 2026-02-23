/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_substr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ibdiallo <ibdiallo@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/07 11:44:57 by ibdiallo          #+#    #+#             */
/*   Updated: 2025/11/17 12:23:15 by ibdiallo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_substr(char const *s, unsigned int start, size_t len)
{
	char	*dest;
	size_t	i;
	size_t	substr_len;

	if (!s)
		return (NULL);
	if (start >= ft_strlen(s))
	{
		return (ft_strdup(""));
	}
	substr_len = ft_strlen(s) - start;
	if (substr_len > len)
		substr_len = len;
	dest = malloc(substr_len + 1);
	if (!dest)
		return (NULL);
	i = 0;
	while (i < substr_len)
	{
		dest[i] = s[start + i];
		i++;
	}
	dest[i] = '\0';
	return (dest);
}
/*int	main(void)
{
	char const	*str;
	char		*dst;

	str = "Hello, World!";
	dst = ft_substr(str, 7, 5);
	printf("Sous-chaîne extraite : '%s'\n", dst);
	free(dst);
	dst = ft_substr(str, 20, 5);
	printf("Sous-chaîne extraite : '%s'\n", dst);
	free(dst);
	dst = ft_substr(str, 0, 20);
	printf("Sous-chaîne extraite : '%s'\n", dst);
	free(dst);
	dst = ft_substr(str, 5, 5);
	printf("Sous-chaîne extraite : '%s'\n", dst);
	free(dst);
	return (0);
}*/
