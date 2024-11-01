/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lakdogan <lakdogan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/11 20:02:04 by lakdogan          #+#    #+#             */
/*   Updated: 2024/10/28 20:33:19 by lakdogan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	in_set(char c, char const *set)
{
	while (*set)
	{
		if (*set == c)
			return (1);
		set++;
	}
	return (0);
}

char	*ft_strtrim(char const *s1, char const *set)
{
	char	*trim;
	char	*start_ptr;
	char	*end_ptr;
	size_t	len;

	if (!s1 || !set)
		return (NULL);
	start_ptr = (char *)s1;
	while (*start_ptr && in_set(*start_ptr, set))
		start_ptr++;
	end_ptr = (char *)s1 + ft_strlen(s1);
	while (end_ptr > start_ptr && in_set(*(end_ptr - 1), set))
		end_ptr--;
	len = end_ptr - start_ptr;
	trim = malloc(len + 1);
	if (!trim)
		return (NULL);
	ft_strlcpy(trim, start_ptr, len + 1);
	return (trim);
}
