/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   solve.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: evasili <evasili@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/29 13:50:03 by evasili           #+#    #+#             */
/*   Updated: 2026/03/29 14:39:02 by evasili          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "rush01.h"

int	solve(int **grid, int *clues, int row, int col)
{
	int	n;

	if (row == SIZE)
		return (grid_check(grid, clues));
	n = 1;
	while (n <= SIZE)
	{
		if (valid(grid, row, col, n))
		{
			grid[row][col] = n;
			if (col + 1 < SIZE)
			{
				if (solve(grid, clues, row, col + 1))
					return (1);
			}
			else if (solve(grid, clues, row + 1, 0))
				return (1);
			grid[row][col] = 0;
		}
		n++;
	}
	return (0);
}

static int	check_length(char *str)
{
	int	i;

	i = 0;
	while (str[i] != '\0')
		i++;
	if (i != 31)
		return (0);
	return (1);
}

static int	is_valid_char(char c, int index)
{
	if (index % 2 == 0)
		return (c >= '1' && c <= '4');
	return (c == ' ');
}

int	parse_clues(char *str, int *clues)
{
	int	i;
	int	count;

	if (!check_length(str))
		return (1);
	i = 0;
	count = 0;
	while (str[i] != '\0')
	{
		if (!is_valid_char(str[i], i))
			return (1);
		if (i % 2 == 0)
			clues[count++] = str[i] - '0';
		i++;
	}
	if (count != 16)
		return (1);
	return (0);
}
