/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   solve.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rernesto <rernesto@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/25 12:57:41 by rernesto          #+#    #+#             */
/*   Updated: 2026/04/26 17:56:53 by rernesto         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "rush.h"

int	check_all(int grid[4][4], int input[16])
{
	int	i;

	i = 0;
	while (i < 4)
	{
		if (count_visible_up(grid, i) != input[i])
			return (0);
		if (count_visible_down(grid, i) != input[i + 4])
			return (0);
		if (count_visible_left(grid, i) != input[i + 8])
			return (0);
		if (count_visible_right(grid, i) != input[i + 12])
			return (0);
		i++;
	}
	return (1);
}

int	is_valid_row(int grid[4][4], int row, int num)
{
	int	i;

	i = 0;
	while (i < 4)
	{
		if (grid[row][i] == num)
			return (0);
		i++;
	}
	return (1);
}

int	is_valid_col(int grid[4][4], int col, int num)
{
	int	i;

	i = 0;
	while (i < 4)
	{
		if (grid[i][col] == num)
			return (0);
		i++;
	}
	return (1);
}

int	solve(int grid[4][4], int input[16], int row, int col)
{
	int	num;

	if (row == 4)
		return (check_all(grid, input));
	if (col == 4)
		return (solve(grid, input, row + 1, 0));
	num = 1;
	while (num <= 4)
	{
		if (is_valid_row(grid, row, num) && is_valid_col(grid, col, num))
		{
			grid[row][col] = num;
			if (solve(grid, input, row, col + 1))
				return (1);
			grid[row][col] = 0;
		}
		num++;
	}
	return (0);
}
