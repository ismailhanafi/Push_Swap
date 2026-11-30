/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   small_sort.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: iel-hana <iel-hana@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 12:57:33 by iel-hana          #+#    #+#             */
/*   Updated: 2026/11/30 13:00:33 by iel-hana         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	sort_three(int *a, int na)
{
	int	x;
	int	y;
	int	z;

	x = a[0];
	y = a[1];
	z = a[2];
	if (x > y && y < z && x < z)
		sa(a, na);
	else if (x > y && y > z)
	{
		sa(a, na);
		rra(a, na);
	}
	else if (x > y)
		ra(a, na);
	else if (y > z && x < z)
	{
		sa(a, na);
		ra(a, na);
	}
	else if (y > z)
		rra(a, na);
}

static void	push_min(int *a, int *na, int *b, int *nb)
{
	int	pos;

	pos = 0;
	while (a[pos] != *nb)
		pos++;
	if (pos <= *na / 2)
		while (pos-- > 0)
			ra(a, *na);
	else
		while (pos++ < *na)
			rra(a, *na);
	pb(a, na, b, nb);
}

void	small_sort(int *a, int *na, int *b, int *nb)
{
	if (*na == 2)
		sa(a, *na);
	else
	{
		while (*na > 3)
			push_min(a, na, b, nb);
		sort_three(a, *na);
		while (*nb > 0)
			pa(a, na, b, nb);
	}
}
