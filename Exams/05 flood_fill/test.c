/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   test.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hualei <hua.lei@learner.42.tech>           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/05 20:43:53 by hualei            #+#    #+#             */
/*   Updated: 2026/12/05 21:17:03 by hualei           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "flood_fill.h"
#include <stdio.h>

int	main(void)
{
	char	*tab[5];
	t_point	size;
	t_point	begin;
	int		i;

	char	area[][9] = {
		"11111111",
		"10001001",
		"10010001",
		"10110001",
		"11100001"
		};
	size.x = 8;
	size.y = 5;
	begin.x = 7;
	begin.y = 4;
	i = 0;
	while (i < 5)
	{
		tab[i] = area[i];
		printf("%s\n", tab[i]);
		i++;
	}
	printf("\n");
	flood_fill(tab, size, begin);
	i = 0;
	while (i < size.y)
	{
		printf("%s\n", tab[i]);
		i++;
	}
	return (0);
}


