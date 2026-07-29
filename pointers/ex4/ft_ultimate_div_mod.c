/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_ultimate_div_mod.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hbruder <hbruder@learner.42.tech>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/10 03:22:13 by hbruder           #+#    #+#             */
/*   Updated: 2026/07/10 03:24:41 by hbruder          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

void	ft_ultimate_div_mod(int *a, int *b)
{
	int	diviser;
	int	diviseur;

	diviser = *a;
	diviseur = *b;
	*a = diviser / diviseur;
	*b = diviser % diviseur;
}
