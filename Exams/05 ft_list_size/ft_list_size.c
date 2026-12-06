/*
Assignment name  : ft_list_size
Expected files   : ft_list_size.c, ft_list.h
Allowed functions:
--------------------------------------------------------------------------------
Write a function that returns the number of elements in the linked list that's
passed to it.

It must be declared as follows:
int					ft_list_size(t_list *begin_list);

You must use the following structure, and turn it in as a file called
ft_list.h:

typedef struct    s_list
{
	struct s_list	*next;
	void			*data;
}					t_list;

*/

#include "ft_list.h"

int	ft_list_size(t_list *begin_list)
{
	int	count;

	count = 0;
	if (!begin_list)
		return (0);
	while (begin_list)
	{
		count++;
		begin_list = begin_list->next;
	}
	return (count);
}

#include <stdio.h>
#include <stdlib.h>

int	main(void)
{
	t_list	node1;
	t_list	node2;
	t_list	node3;
	t_list	*begin_list;

	node1.data = "Paris";
	node1.next = &node2;
	node2.data = "London";
	node2.next = &node3;
	node3.data = "Berlin";
	node3.next = NULL;
	begin_list = &node1;
	printf("Linked list size: %d\n", ft_list_size(begin_list));
	printf("Empty list size: %d\n", ft_list_size(NULL));
	return (0);
}
