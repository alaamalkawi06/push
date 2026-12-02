/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parsing.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: salhasan <salhasan@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 12:17:50 by salhasan          #+#    #+#             */
/*   Updated: 2026/12/02 13:50:28 by salhasan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void    free_temp(char **temp)
{
    int i;

    i = 0;
    while (temp[i])
    {
        free(temp[i]);
        i++;
    }
    free(temp);
}

void    parse_args(int argc, char **argv)
{
    int     i;
    char    **temp;
    int     j;

    i = 1;
    while (i < argc)
    {
        temp = ft_split(argv[i], ' ');
        if (!temp)
            return ;
        j = 0;
        while (temp[j])
        {
    		if (!is_valid_number(temp[j]) || !is_in_range(temp[j]))
		{
		    free_temp(temp);
		    return ;
		}
            j++;
        }
        free_temp(temp);
        i++;
    }
}
int is_valid_number(char *str)
{
    int i;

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

int is_in_range(char *str)
{
    long    num;
    long    limit;
    int     sign;
    int     i;
    int     digit;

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

int has_duplicate(int *numbers, int size)
{
    int i;
    int j;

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

int *convert_numbers(char **temp, int size)
{
    int *numbers;
    int i;

    numbers = malloc(sizeof(int) * size);
    if (!numbers)
        return (NULL);
    i = 0;
    while (i < size)
    {
        if (!is_valid_number(temp[i]) || !is_in_range(temp[i]))
            return (free(numbers), NULL);
        numbers[i] = ft_atoi(temp[i]);
        i++;
    }
    if (has_duplicate(numbers, size))
        return (free(numbers), NULL);
    return (numbers);
}
