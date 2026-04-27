/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rush01.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rernesto <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/26 18:05:42 by rernesto          #+#    #+#             */
/*   Updated: 2026/04/26 19:21:49 by rernesto         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "rush.h"

int	rush(char *str)
{
	int	grid[4][4];
	int	input[16];
	int	i;
	int	j;

	if (!parse_input(str, input))
	{
		return (0);
	}
	i = 0;
	while (i < 4)
	{
		j = 0;
		while (j < 4)
		{
			grid[i][j] = 0;
			j++;
		}
		i++;
	}
	if (solve(grid, input, 0, 0))
	{
		print_grid(grid);
		return (1);
	}
	return (0);
}
