/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rush.h                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rernesto <rernesto@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/26 15:56:59 by rernesto          #+#    #+#             */
/*   Updated: 2026/04/26 19:10:31 by rernesto         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef RUSH_H
# define RUSH_H

int		rush(char *str);

int		parse_input(char *str, int input[16]);

int		solve(int grid[4][4], int input[16], int row, int col);

int		check_all(int grid[4][4], int input[16]);

int		is_valid_row(int grid[4][4], int row, int num);
int		is_valid_col(int grid[4][4], int col, int num);

int		count_visible_left(int grid[4][4], int row);
int		count_visible_right(int grid[4][4], int row);
int		count_visible_up(int grid[4][4], int col);
int		count_visible_down(int grid[4][4], int col);

void	print_grid(int grid[4][4]);
void	print_error(void);
#endif
