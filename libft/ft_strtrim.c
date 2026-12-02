/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: salhasan <salhasan@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/16 12:23:11 by salhasan          #+#    #+#             */
/*   Updated: 2026/09/30 10:27:13 by salhasan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

static int	is_it(char c, char const *s)
{
	size_t	i;

	i = 0;
	while (s[i])
	{
		if (s[i] == c)
			return (1);
		i++;
	}
	return (0);
}

char	*cpy(size_t first, size_t last, char const *s1, char *new)
{
	size_t	i;

	i = 0;
	while (first < last)
	{
		new[i] = s1[first];
		i++;
		first++;
	}
	new[i] = '\0';
	return (new);
}

char	*ft_strtrim(char const *s1, char const *set)
{
	size_t	first;
	size_t	last;
	char	*new;

	first = 0;
	if (!s1 || !set)
		return (NULL);
	if (s1[0] == '\0')
		return (ft_strdup(""));
	last = ft_strlen(s1);
	while (s1[first] && is_it(s1[first], set))
		first++;
	while (last > first && is_it(s1[last - 1], set))
		last--;
	new = malloc ((last - first + 1) * sizeof(char));
	if (!new)
		return (NULL);
	cpy(first, last, s1, new);
	return (new);
}
