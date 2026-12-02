/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: salhasan <salhasan@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/08 13:33:47 by salhasan          #+#    #+#             */
/*   Updated: 2026/09/26 15:28:24 by salhasan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

char	*ft_strchr(const	char *s, int c)
{
	int		len;
	char	chr;

	len = 0;
	chr = (char) c;
	while (s[len] != '\0')
	{
		if (s[len] == chr)
			return ((char *)&s[len]);
		len++;
	}
	if (chr == '\0')
		return ((char *)&s[len]);
	return (0);
}
