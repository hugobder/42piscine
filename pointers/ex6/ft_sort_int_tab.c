/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_sort_int_tab.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hbruder <hbruder@learner.42.tech>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/12 15:44:32 by hbruder           #+#    #+#             */
/*   Updated: 2026/07/12 16:06:40 by hbruder          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
void	ft_sort_int_tab(int *tab, int size)
{
	int	indice;
	int	temp;

	indice = 0;
	while (indice < size - 1)
	{
		if (tab[indice] > tab[indice + 1])
		{
			temp = tab[indice];
			tab[indice] = tab[indice + 1];
			tab[indice + 1] = temp;
			indice = 0;
		}
		else
		{
			indice++;
		}
	}
}
