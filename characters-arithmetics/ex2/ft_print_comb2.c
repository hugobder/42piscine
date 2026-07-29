/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_comb2.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hbruder <hbruder@learner.42.tech>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/09 22:37:25 by hbruder           #+#    #+#             */
/*   Updated: 2026/07/10 00:36:48 by hbruder          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include <unistd.h>

void	write_char(char c)
{
	write(1, &c, 1);
}

void	write_two_numbers(int num1, int num2)
{
	write_char((num1 / 10) + '0');
	write_char((num1 % 10) + '0');
	write_char(' ');
	write_char((num2 / 10) + '0');
	write_char((num2 % 10) + '0');
	if (!(num1 == 98 && num2 == 99))
	{
		write_char(',');
		write_char(' ');
	}
}

void	ft_print_comb2(void)
{
	int	num1;
	int	num2;

	num1 = 0;
	while (num1 < 99)
	{
		num2 = num1 + 1;
		while (num2 <= 99)
		{
			write_two_numbers(num1, num2);
			num2++;
		}
		num1++;
	}
}
