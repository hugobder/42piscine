/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hbruder <hbruder@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/28 17:53:15 by hbruder           #+#    #+#             */
/*   Updated: 2026/07/30 17:37:33 by hbruder          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

int	ft_len(char *str)
{
	int	i;

	i = 0;
	while (str[i])
		i++;
	return (i);
}

int	char_in_set(char c, char *charset)
{
	int	i;

	i = 0;
	while (charset[i])
	{
		if (c == charset[i])
			return (1);
		i++;
	}
	return (0);
}

int	number_of_string(char *str, char *charset)
{
	int	string_nbr;
	int	i;

	i = 0;
	string_nbr = 0;
	while (str[i])
	{
		while (char_in_set(str[i], charset) && str[i])
			i++;
		if (!char_in_set(str[i], charset) && str[i])
		{
			string_nbr++;
			while (!char_in_set(str[i], charset) && str[i])
			{
				i++;
			}
		}
	}
	return (string_nbr);
}

char	*fill_string(char *str, int start, int end)
{
	int		size;
	int		i;
	char	*result;

	i = 0;
	size = (end - start);
	result = malloc((size + 1) * sizeof(char));
	while (start < end)
	{
		result[i++] = str[start++];
	}
	result[size] = '\0';
	return (result);
}

char	**ft_split(char *str, char *charset)
{
	int		i;
	char	**result;
	int		start;
	int		final_index;

	i = 0;
	final_index = 0;
	result = malloc((number_of_string(str, charset) + 1) * sizeof(char *));
	if (!result)
		return (NULL);
	while (str[i])
	{
		while (char_in_set(str[i], charset) && str[i])
			i++;
		start = i;
		while (!char_in_set(str[i], charset) && str[i])
			i++;
		if (i < ft_len(str) || (number_of_string(str, charset) == 1
				&& i == ft_len(str)))
			result[final_index++] = fill_string(str, start, i);
	}
	result[number_of_string(str, charset)] = NULL;
	return (result);
}

/*
#include <stdio.h>

int	main(void)
{
	char	str[] = "";
	char	sep[] = "";
	char	**mat;
	int		i;

	mat = ft_split(str, sep);
	i = 0;
	while (mat[i])
	{
		printf("%s\n", mat[i]);
		free(mat[i]);
		i++;
	}
	free(mat);
}
*/