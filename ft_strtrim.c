/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ibouhlel <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/05/20 18:25:38 by ibouhlel          #+#    #+#             */
/*   Updated: 2024/05/20 18:26:11 by ibouhlel         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	verif(char c, char const *set)
{
	int	i;

	i = 0;
	while (set[i] != '\0')
	{
		if (set[i] == c)
			return (0);
		i++;
	}
	return (1);
}

static int	ft_len(char const *s1, char const *set)
{
	int	i;
	int	len;

	i = 0;
	len = 0;
	while (s1[i] != '\0')
	{
		if (verif(s1[i], set) == 1)
			len++;
		i++;
	}
	return (len + 1);
}

char	*ft_strtrim(char const *s1, char const *set)
{
	int		i;
	int		j;
	char	*str;

	str = malloc(sizeof(char) * ft_len(s1, set));
	if (!str)
		return (NULL);
	ft_bzero(str, ft_len(s1, set));
	i = 0;
	j = 0;
	while (s1[i] != '\0')
	{
		if (verif(s1[i], set) == 1)
		{
			str[j] = s1[i];
			j++;
		}
		i++;
	}
	return (str);
}
