/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   solve.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rernesto <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/25 12:57:41 by rernesto          #+#    #+#             */
/*   Updated: 2026/04/25 14:12:55 by rernesto         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	count_visible_up(int col);
int	count_visible_down(int col);
int	count_visible_left(int row);
int	count_visible_right(int row);

int	check_all(void)
{
	int	i;

	i = 0;
	while (i < 4)
	{
		if (count_visible_up(i) != g_input[i])
			return (0);
		if (count_visible_down(i) != g_input[i + 4])
			return (0);
		if (count_visible_left(i) != g_input[i + 8])
			return (0);
		if (count_visible_right(i) != g_input[i + 12])
			return (0);
		i++;
	}
	return (1);
}

int	is_valid_row(int row, int num)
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

int	is_valid_col(int col, int num)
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

int	solve(int row, int col)
{
	int	num;

	if (row == 4)
		return (check_all());
	if (col == 4)
		return (solve(row + 1, 0));
	num = 1;
	while (num <= 4)
	{
		if (is_valid_row(row, num) && is_valid_col(col, num))
		{
			grid[row][col] = num;
			if (solve(row, col + 1))
				return (1);
			grid[row][col] = 0;
		}
		num++;
	}
	return (0);
}
