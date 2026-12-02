/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: salhasan <salhasan@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 12:45:17 by salhasan          #+#    #+#             */
/*   Updated: 2026/12/02 12:47:54 by salhasan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include <stdio.h>

int main(void)
{
    char    **temp;
    int     i;

    temp = ft_split("10 20 -5 7", ' ');
    if (!temp)
        return (1);
    i = 0;
    while (temp[i])
    {
        printf("%s\n", temp[i]);
        free(temp[i]);
        i++;
    }
    free(temp);
    return (0);
}
