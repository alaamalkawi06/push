/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: salhasan <salhasan@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/24 16:09:27 by salhasan          #+#    #+#             */
/*   Updated: 2026/09/30 16:54:38 by salhasan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

static int	counter_words(const char *s, char c)
{
	int	i;
	int	count;

	count = 0;
	i = 0;
	while (s[i])
	{
		while (s[i] && s[i] == c)
			i++;
		if (s[i])
			count++;
		while (s[i] && s[i] != c)
			i++;
	}
	return (count);
}

static int	word_len(const char *s, char c)
{
	size_t	i;

	i = 0;
	while (s[i] && s[i] != c)
		i++;
	return (i);
}

static void	free_str(char **str, size_t i)
{
	while (i > 0)
		free(str[--i]);
	free(str);
}

static char	*put_str(char const **s, char c)
{
	char	*word;
	size_t	len;
	size_t	i;

	len = word_len(*s, c);
	word = malloc(sizeof(char) * (len + 1));
	if (!word)
		return (NULL);
	i = 0;
	while (i < len)
	{
		word[i] = (*s)[i];
		i++;
	}
	word[i] = '\0';
	(*s) += len;
	return (word);
}

char	**ft_split(char const *s, char c)
{
	char	**strv;
	size_t	i;
	size_t	words;

	if (!s)
		return (NULL);
	words = counter_words(s, c);
	strv = malloc(sizeof(char *) * (words + 1));
	if (!strv)
		return (NULL);
	i = 0;
	while (i < words)
	{
		while (*s && *s == c)
			s++;
		strv[i] = put_str(&s, c);
		if (!strv[i])
		{
			free_str(strv, i);
			return (NULL);
		}
		i++;
	}
	strv[i] = NULL;
	return (strv);
}
