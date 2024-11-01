/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lakdogan <lakdogan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/30 20:33:20 by lakdogan          #+#    #+#             */
/*   Updated: 2024/10/31 20:34:36 by lakdogan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static char	**free_string_array(char **string_array)
{
	char	**temp;

	temp = string_array;
	while (*temp)
		free(*temp++);
	free(string_array);
	return (NULL);
}

static char	**split_string(const char *s, char c, int total_words,
		char **result_array)
{
	char	**current_result;
	int		len;

	current_result = result_array;
	while (total_words--)
	{
		while (*s == c)
			s++;
		len = 0;
		while (s[len] && s[len] != c)
			len++;
		*current_result = ft_substr(s, 0, len);
		if (*current_result == NULL)
			return (free_string_array(result_array));
		current_result++;
		s += len;
	}
	*current_result = NULL;
	return (result_array);
}

char	**ft_split(const char *s, char c)
{
	int		total_words;
	int		i;
	char	**result_array;

	if (!s)
		return (NULL);
	total_words = 0;
	i = 0;
	while (s[i])
	{
		if (s[i] != c)
			if (!i || s[i - 1] == c)
				total_words++;
		i++;
	}
	result_array = (char **)malloc((total_words + 1) * sizeof(char *));
	if (result_array == NULL)
		return (NULL);
	return (split_string(s, c, total_words, result_array));
}
