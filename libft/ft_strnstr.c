/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strnstr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: salhasan <salhasan@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/09 13:03:22 by salhasan          #+#    #+#             */
/*   Updated: 2026/09/30 13:27:24 by salhasan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

char	*ft_strnstr(const char *big, const char *lit, size_t len)
{
	size_t	i;
	size_t	j;

	if (lit[0] == '\0')
		return ((char *)big);
	i = 0;
	while (big[i] != '\0' && i < len)
	{
		j = 0;
		while (lit[j] != '\0'
			&& (i + j) < len
			&& big[i + j] == lit[j])
			j++;
		if (lit[j] == '\0')
			return ((char *)&big[i]);
		i++;
	}
	return (NULL);
}
