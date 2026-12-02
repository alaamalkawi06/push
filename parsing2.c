/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parsing2.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: salhasan <salhasan@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 13:54:31 by salhasan          #+#    #+#             */
/*   Updated: 2026/12/02 14:22:06 by salhasan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include <limits.h>
#include <stdlib.h>

static void	free_temp(char **temp)
{
	int	i;

	i = 0;
	if (!temp)
		return ;
	while (temp[i])
	{
		free(temp[i]);
		i++;
	}
	free(temp);
}

static int	is_valid_number(char *str)
{
	int	i;

	i = 0;
	if (!str || !str[0])
		return (0);
	if (str[i] == '+' || str[i] == '-')
		i++;
	if (!str[i])
		return (0);
	while (str[i])
	{
		if (str[i] < '0' || str[i] > '9')
			return (0);
		i++;
	}
	return (1);
}

static int	is_in_range(char *str)
{
	long	num;
	long	limit;
	int		sign;
	int		i;
	int		digit;

	i = 0;
	num = 0;
	sign = 1;
	if (str[i] == '-' || str[i] == '+')
	{
		if (str[i] == '-')
			sign = -1;
		i++;
	}
	limit = INT_MAX;
	if (sign == -1)
		limit = -(long)INT_MIN;
	while (str[i])
	{
		digit = str[i] - '0';
		if (num > (limit - digit) / 10)
			return (0);
		num = num * 10 + digit;
		i++;
	}
	return (1);
}

static int	get_number(char *str, int *number)
{
	long	value;
	int		sign;
	int		i;

	if (!is_valid_number(str) || !is_in_range(str))
		return (0);
	i = 0;
	sign = 1;
	value = 0;
	if (str[i] == '-' || str[i] == '+')
	{
		if (str[i] == '-')
			sign = -1;
		i++;
	}
	while (str[i])
	{
		value = value * 10 + (str[i] - '0');
		i++;
	}
	*number = (int)(value * sign);
	return (1);
}

static int	count_numbers(int argc, char **argv, int *size)
{
	char	**temp;
	int		i;
	int		j;

	*size = 0;
	i = 1;
	while (i < argc)
	{
		temp = ft_split(argv[i], ' ');
		if (!temp)
			return (0);
		j = 0;
		while (temp[j])
		{
			(*size)++;
			j++;
		}
		free_temp(temp);
		i++;
	}
	return (1);
}

static int	fill_numbers(int argc, char **argv, int *numbers)
{
	char	**temp;
	int		i;
	int		j;
	int		k;

	i = 1;
	k = 0;
	while (i < argc)
	{
		temp = ft_split(argv[i], ' ');
		if (!temp)
			return (0);
		j = 0;
		while (temp[j])
		{
			if (!get_number(temp[j], &numbers[k]))
				return (free_temp(temp), 0);
			k++;
			j++;
		}
		free_temp(temp);
		i++;
	}
	return (1);
}

static int	has_duplicate(int *numbers, int size)
{
	int	i;
	int	j;

	i = 0;
	while (i < size)
	{
		j = i + 1;
		while (j < size)
		{
			if (numbers[i] == numbers[j])
				return (1);
			j++;
		}
		i++;
	}
	return (0);
}

int	parse_args(int argc, char **argv, int **numbers, int *size)
{
	*numbers = NULL;
	*size = 0;
	if (argc < 2)
		return (0);
	if (!count_numbers(argc, argv, size) || *size == 0)
		return (0);
	*numbers = malloc(sizeof(int) * (*size));
	if (!*numbers)
		return (0);
	if (!fill_numbers(argc, argv, *numbers)
		|| has_duplicate(*numbers, *size))
	{
		free(*numbers);
		*numbers = NULL;
		return (0);
	}
	return (1);
}

