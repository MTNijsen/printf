/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_lstmap.c                                        :+:    :+:            */
/*                                                     +:+                    */
/*   By: mnijsen <mnijsen@student.codam.nl>           +#+                     */
/*                                                   +#+                      */
/*   Created: 2023/10/10 15:51:35 by mnijsen       #+#    #+#                 */
/*   Updated: 2023/10/25 14:13:23 by mnijsen       ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

t_list	*ft_lstmap(t_list *lst, void *(*f)(void *), void (*del)(void *))
{
	t_list	*newlist;
	t_list	*templist;

	if (!lst || !f)
		return (NULL);
	newlist = ft_lstnew(f(lst->content));
	if (!newlist)
		return (NULL);
	lst = lst->next;
	while (lst != NULL)
	{
		templist = ft_lstnew(f(lst->content));
		if (!templist)
		{
			ft_lstclear(&newlist, del);
			return (NULL);
		}
		else
			ft_lstadd_back(&newlist, templist);
		templist = NULL;
		lst = lst->next;
	}
	return (newlist);
}
