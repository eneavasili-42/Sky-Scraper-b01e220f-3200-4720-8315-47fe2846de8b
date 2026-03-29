/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rush01.h                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: evasili <evasili@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/29 13:50:13 by evasili           #+#    #+#             */
/*   Updated: 2026/03/29 22:01:35 by evasili          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef RUSH01_H
# define RUSH01_H

# include <unistd.h>
# include <stdlib.h>

# define SIZE 4

void	write_number(int n);
void	print_grid(int **grid);

int		valid(int **grid, int row, int col, int n);
int		line_validation(int *line, int clue);
void	reverse_line(int *line);

int		check_columns(int **grid, int *clues);
int		check_rows(int **grid, int *clues);
int		grid_check(int **grid, int *clues);

int		solve(int **grid, int *clues, int row, int col);

int		parse_clues(char *str, int *clues);
int		**alloc_grid(void);

#endif
