/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   restof_ops.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: iel-hana <iel-hana@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 12:54:59 by iel-hana          #+#    #+#             */
/*   Updated: 2026/11/30 16:22:43 by iel-hana         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	sa(int *a, int na)
{
	int	tmp;

	if (na < 2)
		return ;
	tmp = a[0];
	a[0] = a[1];
	a[1] = tmp;
	write(1, "sa\n", 3);
	benchmark_record(op_sa);
}

void	pa(int *a, int *na, int *b, int *nb)
{
	if (*nb == 0)
		return ;
	push(b, nb, a, na);
	write(1, "pa\n", 3);
	benchmark_record(op_pa);
}
