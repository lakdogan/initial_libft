/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstmap_bonus.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lakdogan <lakdogan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/19 22:31:23 by lakdogan          #+#    #+#             */
/*   Updated: 2024/10/28 20:22:09 by lakdogan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	ft_lstmap_add_node(t_list **new_list_head, void *original_content,
		void *(*f)(void *), void (*del)(void *))
{
	t_list	*new_node;
	void	*transformed_content;

	transformed_content = f(original_content);
	if (!transformed_content)
	{
		ft_lstclear(new_list_head, del);
		return (0);
	}
	new_node = ft_lstnew(transformed_content);
	if (!new_node)
	{
		del(transformed_content);
		ft_lstclear(new_list_head, del);
		return (0);
	}
	ft_lstadd_back(new_list_head, new_node);
	return (1);
}

t_list	*ft_lstmap(t_list *list, void *(*f)(void *), void (*del)(void *))
{
	t_list	*new_list_head;

	new_list_head = NULL;
	if (!list || !f || !del)
		return (NULL);
	while (list)
	{
		if (!ft_lstmap_add_node(&new_list_head, list->content, f, del))
			return (NULL);
		list = list->next;
	}
	return (new_list_head);
}
