/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: evasili <evasili@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/29 13:50:33 by evasili           #+#    #+#             */
/*   Updated: 2026/03/29 14:39:05 by evasili          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "rush01.h"

int	main(int argc, char **argv)
{
	int	**grid;
	int	*clues;
	int	i;

	if (argc != 2)
		return (write(1, "Error\n", 6), 1);
	clues = (int *)malloc(sizeof(int) * 16);
	if (!clues)
		return (1);
	if (parse_clues(argv[1], clues))
		return (free(clues), write(1, "Error\n", 6), 1);
	grid = alloc_grid();
	if (!grid)
		return (free(clues), 1);
	if (!solve(grid, clues, 0, 0))
		write(1, "Error\n", 6);
	else
		print_grid(grid);
	i = 0;
	while (i < SIZE)
		free(grid[i++]);
	free(grid);
	free(clues);
	return (0);
}
