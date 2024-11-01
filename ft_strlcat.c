/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lakdogan <lakdogan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/10 19:45:34 by lakdogan          #+#    #+#             */
/*   Updated: 2024/10/29 22:11:50 by lakdogan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlcat(char *dst, const char *src, size_t dstsize)
{
	char		*dest_ptr;
	const char	*src_ptr;
	size_t		dest_len;

	dest_ptr = dst;
	while (*dest_ptr && (size_t)(dest_ptr - dst) < dstsize)
		dest_ptr++;
	dest_len = dest_ptr - dst;
	if (dest_len == dstsize)
		return (dstsize + ft_strlen(src));
	src_ptr = src;
	while (*src_ptr && (dest_len + (src_ptr - src) + 1) < dstsize)
		*dest_ptr++ = *src_ptr++;
	if (dest_len + (src_ptr - src) < dstsize)
		*dest_ptr = '\0';
	return (dest_len + ft_strlen(src));
}
