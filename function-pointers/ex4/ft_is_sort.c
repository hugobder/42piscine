/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_is_sort.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hbruder <hbruder@learner.42.tech>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/15 14:36:40 by hbruder           #+#    #+#             */
/*   Updated: 2026/07/15 14:36:42 by hbruder          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
int	ft_is_sort(int *tab, int length, int (*f)(int, int))
{
	int	i;
	int	monte;
	int	descends;

	i = 0;
	monte = 1;
	descends = 1;
	while (i < length - 1)
	{
		if (f(tab[i], tab[i + 1]) < 0)
		{
			monte = 0;
		}
		else if (f(tab[i], tab[i + 1]) > 0)
		{
			descends = 0;
		}
		i++;
	}
	return (descends || monte);
}
