/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hbruder <hbruder@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/22 15:20:48 by hbruder           #+#    #+#             */
/*   Updated: 2026/07/29 23:07:03 by hbruder          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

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

int	ft_len_mat(char **src)
{
	int	len;
	int	i;

	i = 0;
	len = 0;
	while (src[i])
	{
		len += ft_len(src[i]);
		i++;
	}
	return (len);
}

int	ft_insert_string(char **final_string, int result_index,
		char *inserted_string)
{
	int	i;

	i = 0;
	while (i < ft_len(inserted_string))
	{
		(*final_string)[result_index] = inserted_string[i];
		result_index++;
		i++;
	}
	return (result_index);
}

char	*ft_strjoin(int size, char **strs, char *sep)
{
	char	*result_str;
	int		count;
	int		final_size;
	int		result_index;

	if (size == 0)
	{
		result_str = malloc(1);
		result_str[0] = '\0';
		return (result_str);
	}
	final_size = ft_len_mat(strs) + ((size - 1) * ft_len(sep)) + 1;
	result_str = malloc(final_size * sizeof(char));
	count = 0;
	result_index = 0;
	while (count < size)
	{
		result_index = ft_insert_string(&result_str, result_index, strs[count]);
		if (count < size - 1)
			result_index = ft_insert_string(&result_str, result_index, sep);
		count++;
	}
	result_str[result_index] = '\0';
	return (result_str);
}

/*
#include <stdio.h>

int	main(void)
{
	char	*mat[] = {"f"};
	char	*sep;
	char	*str;

	sep = "x1";
	str = ft_strjoin(1, mat, sep);
	printf("Result string: -%s-\n", str);
}
*/
