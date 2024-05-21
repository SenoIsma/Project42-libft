/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ibouhlel <ibouhlel@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/05/21 09:43:41 by ibouhlel          #+#    #+#             */
/*   Updated: 2024/05/21 12:58:26 by ibouhlel         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
//#include <stdio.h>

char	*ft_itoa(int n)
{
    int		i;
    int		j;
    char	*str;
    int		sign;

	j = 0;
	sign = 0;
	if (n == -2147483648)
		return (ft_strdup("-2147483648"));
	if (n == 0)
		return (ft_strdup("0"));
	if (n == -0)
		return (ft_strdup("0"));
	if (n == 2147483647)
		return (ft_strdup("2147483647"));
	if (n < 0)
	{
		n = n * -1;
		j++;
		sign = 1;
	}
	i = n;
	while (i > 0)
	{
		i = i / 10;
		j++;
	}
	i = j - 1;
	str = malloc(sizeof(char) * (j + 1));
	if (!str)
		return (NULL);
	ft_memset(str, '0', j);
	if (sign == 1)
		str[0] = '-';
	while (n > 0)
	{
		str[i] = n % 10 + '0';
		n = n / 10;
		i--;
	}
	str[j] = '\0';
	return (str);
}

/*int main(int ac, char **av)
{
    if (ac != 2)
        return 1;
    printf("TEST\n");
    printf("%s\n", ft_itoa(ft_atoi(av[1])));
    return 0;
}*/