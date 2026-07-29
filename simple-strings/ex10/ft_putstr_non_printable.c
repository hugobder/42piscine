/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putstr_non_printable.c                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hbruder <hbruder@learner.42.tech>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/14 16:47:51 by hbruder           #+#    #+#             */
/*   Updated: 2026/07/14 16:47:52 by hbruder          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_putstr_non_printable(char *str)
{
	char		first;
	char		second;
	const char	base16[] = "0123456789abcdef";

	while (*str)
	{
		if (*str >= 32 && *str <= 126)
		{
			write(1, str, 1);
		}
		else
		{
			write(1, "\\", 1);
			first = base16[*str / 16];
			second = base16[*str % 16];
			write(1, &first, 1);
			write(1, &second, 1);
		}
		str++;
	}
}
