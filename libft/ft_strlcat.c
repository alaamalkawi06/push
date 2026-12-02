/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: salhasan <salhasan@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/15 12:28:54 by salhasan          #+#    #+#             */
/*   Updated: 2026/09/26 15:16:17 by salhasan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

size_t	ft_strlcat(char *dst, const char *src, size_t size)
{
	size_t	ds_len;
	size_t	src_len;
	size_t	i;

	i = 0;
	ds_len = ft_strlen(dst);
	src_len = ft_strlen(src);
	if (ds_len >= size)
		return (size + src_len);
	while (src[i] && (ds_len + 1 + i) < size)
	{
		dst[ds_len + i] = src[i];
		i++;
	}
	dst[ds_len + i] = '\0';
	return (ds_len + src_len);
}
