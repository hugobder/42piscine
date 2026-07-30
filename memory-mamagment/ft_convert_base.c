/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_convert_base.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hbruder <hbruder@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/28 16:18:28 by hbruder           #+#    #+#             */
/*   Updated: 2026/07/30 00:02:43 by hbruder          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

int		ft_power(int nb, int power);
int		get_value(char c, char *base);
int		ft_len(char *src);
int		is_base_valid(char *base);
int		is_number_valid(char *nbr, char *base_from, int is_neg);

int	ft_int_size(int nbr, char *base, int is_neg)
{
	int	size;

	size = is_neg;
	while (nbr != 0)
	{
		nbr = nbr / ft_len(base);
		size++;
	}
	return (size);
}

int	ft_str_to_int(char *nbr, char *base_from, int is_neg)
{
	int	result;
	int	i;
	int	size;

	size = ft_len(nbr);
	result = 0;
	if (is_neg)
	{
		i = 1;
		size--;
	}
	else
		i = 0;
	while (nbr[i])
	{
		result += get_value(nbr[i], base_from) * ft_power(ft_len(base_from),
				size - 1);
		size--;
		i++;
	}
	if (is_neg)
		result *= -1;
	return (result);
}

char	*ft_convert_base10_to_base(int nbr, char *base_to, int is_neg)
{
	unsigned int	quotient;
	int				base;
	char			*reste;
	int				size;

	size = ft_int_size(nbr, base_to, is_neg);
	reste = malloc((size + 1) * sizeof(char));
	base = ft_len(base_to);
	if (is_neg)
		quotient = nbr * (-1);
	else
		quotient = nbr;
	while (quotient != 0)
	{
		reste[size - 1] = base_to[(quotient % base)];
		quotient = quotient / base;
		size--;
	}
	if (is_neg)
		reste[0] = '-';
	reste[ft_int_size(nbr, base_to, is_neg)] = '\0';
	return (reste);
}

char	*ft_convert_base(char *nbr, char *base_from, char *base_to)
{
	int	is_neg;

	is_neg = nbr[0] == '-';
	if (is_base_valid(base_from) && is_base_valid(base_to)
		&& is_number_valid(nbr, base_from, is_neg))
		return (ft_convert_base10_to_base(ft_str_to_int(nbr, base_from, is_neg),
				base_to, is_neg));
	else
		return (NULL);
}
