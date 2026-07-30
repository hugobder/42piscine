/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_range.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hbruder <hbruder@learner.42.tech>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/21 15:32:42 by hbruder           #+#    #+#             */
/*   Updated: 2026/07/21 15:32:45 by hbruder          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <stdlib.h>

int	*ft_range(int min, int max)
{
	int	count;
	int	size;
	int	*list;

	if (min >= max)
		return (NULL);
	size = max - min;
	count = 0;
	list = malloc(size * sizeof(int));
	if (list == NULL)
		return (NULL);
	while (count < size)
	{
		list[count] = min;
		min++;
		count++;
	}
	return (list);
}
