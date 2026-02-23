/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ibdiallo <ibdiallo@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/10 10:14:50 by ibdiallo          #+#    #+#             */
/*   Updated: 2025/11/17 15:48:22 by ibdiallo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	seen(char a, char const *str)
{
	int	j;

	j = 0;
	while (str[j])
	{
		if (str[j] == a)
			return (1);
		j++;
	}
	return (0);
}

char	*ft_strtrim(char const *s1, char const *set)
{
	int		start;
	int		end;
	char	*dest;
	int		len;
	int		i;

	i = 0;
	end = ft_strlen(s1) - 1;
	start = 0;
	if (!s1 || !set)
		return (NULL);
	while (s1[start] && seen(s1[start], set))
		start++;
	while (end > start && seen(s1[end], set))
		end--;
	if (start > end)
		return (ft_strdup(""));
	len = end - start + 1;
	dest = malloc(len + 1);
	if (!dest)
		return (NULL);
	while (i < len)
		dest[i++] = s1[start++];
	dest[i] = '\0';
	return (dest);
}

/*int	main(void)
{
	char const	str1[] = "**434524****bon**5475***jour5****424*";
	char const	str2[] = "*4324";

	printf("%s\n", ft_strtrim(str1, str2));
}*/
