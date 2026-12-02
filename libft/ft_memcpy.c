/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcpy.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: salhasan <salhasan@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/13 12:06:51 by salhasan          #+#    #+#             */
/*   Updated: 2026/09/30 13:20:09 by salhasan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

void	*ft_memcpy(void *dest, const void *src, size_t n)
{
	size_t					i;
	unsigned char			*des;
	const unsigned char		*sr;

	i = 0;
	des = (unsigned char *)dest;
	sr = (const unsigned char *)src;
	while (i < n)
	{
		des[i] = sr[i];
		i++;
	}
	return (dest);
}
