/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_comb.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hbruder <hbruder@learner.42.tech>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/09 20:47:03 by hbruder           #+#    #+#             */
/*   Updated: 2026/07/10 00:21:26 by hbruder          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	write_char(char c)
{
	write(1, &c, 1);
}

void	write_number(char c, char d, char u)
{
	write_char(c);
	write_char(d);
	write_char(u);
}

void	ft_print_comb(void)
{
	char	hundred;
	char	tenth;
	char	unite;

	hundred = '0';
	while (hundred < '8')
	{
		tenth = hundred + 1;
		while (tenth < '9')
		{
			unite = tenth + 1;
			while (unite <= '9')
			{
				write_number(hundred, tenth, unite);
				if (hundred != '7')
				{
					write_char(',');
					write_char(' ');
				}
				unite++;
			}
			tenth++;
		}
		hundred++;
	}
}
