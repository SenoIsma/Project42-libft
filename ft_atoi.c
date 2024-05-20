/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ibouhlel <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/05/20 18:04:30 by ibouhlel          #+#    #+#             */
/*   Updated: 2024/05/20 18:12:00 by ibouhlel         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_atoi(const char *nptr)
{
	unsigned int	i;
	int				signe;
	int				r;

	r = 0;
	signe = 1;
	i = 0;
	while (nptr[i] <= 32)
		i++;
	if (nptr[i] == 45 || nptr[i] == 43)
	{
		if (nptr[i] == '-')
			signe = signe * -1;
		i++;
	}
	while (nptr[i] >= 48 && nptr[i] <= 57)
	{
	r = r * 10 + (nptr[i] - 48);
	i++;
	}
	return (r * signe);
}
