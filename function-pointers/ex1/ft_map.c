/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_map.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hbruder <hbruder@learner.42.tech>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/15 14:39:03 by hbruder           #+#    #+#             */
/*   Updated: 2026/07/15 14:39:04 by hbruder          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

int	*ft_map(int *tab, int length, int (*f)(int))
{
	int	i;
	int	*result_tab;

	i = 0;
	result_tab = (int *)malloc(length * sizeof(int));
	while (i < length)
	{
		result_tab[i] = f(tab[i]);
		i++;
	}
	return (result_tab);
}
