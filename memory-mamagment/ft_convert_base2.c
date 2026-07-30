/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_convert_base2.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hbruder <hbruder@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/28 16:18:34 by hbruder           #+#    #+#             */
/*   Updated: 2026/07/30 00:09:48 by hbruder          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_power(int nb, int power)
{
	if (power == 1)
	{
		return (nb);
	}
	if (power < 0)
	{
		return (0);
	}
	if (power == 0)
	{
		return (1);
	}
	return (nb * ft_power(nb, power - 1));
}

int	get_value(char c, char *base)
{
	int	i;

	i = 0;
	while (base[i])
	{
		if (base[i] == c)
			return (i);
		i++;
	}
	return (-1);
}

int	ft_len(char *src)
{
	int	len;

	len = 0;
	while (src[len])
	{
		len++;
	}
	return (len);
}

int	is_base_valid(char *base)
{
	int	i;
	int	index_base;

	index_base = 0;
	while (base[index_base])
	{
		i = 0;
		if (((base[index_base] >= 9 && base[index_base] <= 13)
				|| base[index_base] == 32 || base[index_base] == 43
				|| base[index_base] == 45))
		{
			return (0);
		}
		while (base[i] < ft_len(base))
		{
			if (base[index_base] == base[i] && index_base != i)
				return (0);
			i++;
		}
		index_base++;
	}
	if (index_base <= 1)
		return (0);
	return (1);
}

int	is_number_valid(char *nbr, char *base_from, int is_neg)
{
	int	i;
	int	j;
	int	not_in;

	if (is_neg && ft_len(nbr) == 1)
		return (0);
	i = is_neg;
	while (nbr[i])
	{
		not_in = 1;
		j = 0;
		while (base_from[j])
		{
			if (nbr[i] == base_from[j])
				not_in = 0;
			j++;
		}
		if (not_in)
			return (0);
		i++;
	}
	return (1);
}
