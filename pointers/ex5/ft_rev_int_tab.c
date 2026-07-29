/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_rev_int_tab.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hbruder <hbruder@learner.42.tech>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/10 03:27:01 by hbruder           #+#    #+#             */
/*   Updated: 2026/07/12 15:41:31 by hbruder          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

void	ft_rev_int_tab(int *tab, int size)
{
	int	temp;
	int	left;
	int	right;

	right = size - 1;
	left = 0;
	while (right > left)
	{
		temp = tab[right];
		tab[right] = tab[left];
		tab[left] = temp;
		left++;
		right--;
	}
}
