/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   validate.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: evasili <evasili@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/29 13:50:21 by evasili           #+#    #+#             */
/*   Updated: 2026/03/29 14:39:01 by evasili          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "rush01.h"

int	valid(int **grid, int row, int col, int n)
{
	int	i;

	i = 0;
	while (i < SIZE)
	{
		if (grid[row][i] == n || grid[i][col] == n)
			return (0);
		i++;
	}
	return (1);
}

int	line_validation(int *line, int clue)
{
	int	i;
	int	max;
	int	count;

	if (clue == 0)
		return (1);
	max = 0;
	count = 0;
	i = 0;
	while (i < SIZE)
	{
		if (line[i] > max)
		{
			max = line[i];
			count++;
		}
		i++;
	}
	return (count == clue);
}

void	reverse_line(int *line)
{
	int	tmp;

	tmp = line[0];
	line[0] = line[3];
	line[3] = tmp;
	tmp = line[1];
	line[1] = line[2];
	line[2] = tmp;
}
