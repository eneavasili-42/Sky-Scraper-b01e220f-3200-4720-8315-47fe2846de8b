/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   grid.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: evasili <evasili@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/29 13:50:25 by evasili           #+#    #+#             */
/*   Updated: 2026/03/29 14:39:05 by evasili          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "rush01.h"

int	check_columns(int **grid, int *clues)
{
	int	i;
	int	j;
	int	line[SIZE];

	i = 0;
	while (i < SIZE)
	{
		j = 0;
		while (j < SIZE)
		{
			line[j] = grid[j][i];
			j++;
		}
		if (!line_validation(line, clues[i]))
			return (0);
		reverse_line(line);
		if (!line_validation(line, clues[i + 4]))
			return (0);
		i++;
	}
	return (1);
}

int	check_rows(int **grid, int *clues)
{
	int	i;
	int	j;
	int	line[SIZE];

	i = 0;
	while (i < SIZE)
	{
		j = 0;
		while (j < SIZE)
		{
			line[j] = grid[i][j];
			j++;
		}
		if (!line_validation(line, clues[i + 8]))
			return (0);
		reverse_line(line);
		if (!line_validation(line, clues[i + 12]))
			return (0);
		i++;
	}
	return (1);
}

int	grid_check(int **grid, int *clues)
{
	if (!check_columns(grid, clues))
		return (0);
	if (!check_rows(grid, clues))
		return (0);
	return (1);
}

int	**alloc_grid(void)
{
	int	**grid;
	int	i;
	int	j;

	grid = (int **)malloc(sizeof(int *) * SIZE);
	if (!grid)
		return (NULL);
	i = 0;
	while (i < SIZE)
	{
		grid[i] = (int *)malloc(sizeof(int) * SIZE);
		if (!grid[i])
		{
			while (--i >= 0)
				free(grid[i]);
			free(grid);
			return (NULL);
		}
		j = 0;
		while (j < SIZE)
			grid[i][j++] = 0;
		i++;
	}
	return (grid);
}
