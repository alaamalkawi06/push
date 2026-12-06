//#include

int	stack_size(t_stack *stack)
{
	t_stack	*ptr;
	int		i;

	i = 0;
	ptr = stack;
	while (ptr)
	{
		ptr = ptr->next;
		i++;
	}
	return (i);
}

int	is_sorted(t_stack *stack)
{
	t_stack	*ptr;

	ptr = stack;
	while (ptr && ptr->next)
	{
		if (ptr->data > ptr->next->data)
			return (0);
		ptr = ptr->next;
	}
	return (1);
}

t_stack	*stack_last(t_stack *stack)
{
	t_stack	*ptr;

	ptr = stack;
	if (!ptr)
		return (NULL);
	while (ptr->next)
		ptr = ptr->next;
	return (ptr);
}
