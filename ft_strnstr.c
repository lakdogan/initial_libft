/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strnstr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lakdogan <lakdogan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/11 16:33:10 by lakdogan          #+#    #+#             */
/*   Updated: 2024/10/28 21:52:36 by lakdogan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strnstr(const char *haystack, const char *needle, size_t len)
{
	char	*large;
	char	*small;
	size_t	length;

	large = (char *)haystack;
	small = (char *)needle;
	if (!*small)
		return (large);
	length = ft_strlen(small);
	while (*large && (large - (char *)haystack + length) <= len)
	{
		if (ft_strncmp(large, small, length) == 0)
			return (large);
		large++;
	}
	return (NULL);
}
