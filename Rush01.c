/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Rush01.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hel-zein <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/25 11:26:06 by hel-zein          #+#    #+#             */
/*   Updated: 2026/04/25 11:26:32 by hel-zein         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
#include <stdlib.h>

int g_input[16];
int grid[4][4];

void	ft_putchar(char c)
{
	write(1, &c, 1);
}

void	ft_putstr(char *str)
{
	while (*str)
		write(1, str++, 1);
}

int	is_valid_row(int row, int num)
{
	int i = 0;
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
	int i = 0;
	while (i < 4)
	{
		if (grid[i][col] == num)
			return (0);
		i++;
	}
	return (1);
}

int	count_visible_left(int row)
{
	int i = 0, max = 0, count = 0;
	while (i < 4)
	{
		if (grid[row][i] > max)
		{
			max = grid[row][i];
			count++;
		}
		i++;
	}
	return count;
}

int	count_visible_right(int row)
{
	int i = 3, max = 0, count = 0;
	while (i >= 0)
	{
		if (grid[row][i] > max)
		{
			max = grid[row][i];
			count++;
		}
		i--;
	}
	return count;
}

int	count_visible_up(int col)
{
	int i = 0, max = 0, count = 0;
	while (i < 4)
	{
		if (grid[i][col] > max)
		{
			max = grid[i][col];
			count++;
		}
		i++;
	}
	return count;
}

int	count_visible_down(int col)
{
	int i = 3, max = 0, count = 0;
	while (i >= 0)
	{
		if (grid[i][col] > max)
		{
			max = grid[i][col];
			count++;
		}
		i--;
	}
	return count;
}

int	check_all(void)
{
	int i = 0;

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

int	solve(int row, int col)
{
	int num;

	if (row == 4)
		return check_all();

	if (col == 4)
		return solve(row + 1, 0);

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

void	print_grid(void)
{
	int i = 0;
	int j;

	while (i < 4)
	{
		j = 0;
		while (j < 4)
		{
			ft_putchar(grid[i][j] + '0');
			if (j < 3)
				ft_putchar(' ');
			j++;
		}
		ft_putchar('\n');
		i++;
	}
}

int	parse_input(char *str)
{
	int i = 0;
	int j = 0;

	while (str[i] && j < 16)
	{
		if (str[i] >= '1' && str[i] <= '4')
		{
			g_input[j++] = str[i] - '0';
		}
		i++;
	}
	return (j == 16);
}

int     main(int argc, char **argv)
{
        if (argc != 2 || !parse_input(argv[1]))
        {
                ft_putstr("Error\n");
                return (0);
        }
        if (solve(0, 0))
                print_grid();
        else
                ft_putstr("Error\n");
        return (0);
}
