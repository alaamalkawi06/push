//#include

int stack_add_back(t_stack **stack, int value)
{
        t_stack *node;
        t_stack *last;

        node = new_node(value);
        if(!node)
                return (0);
        if (!*stack)
        {
                *stack = node;
                return (1);
        }
        last = *stack;
        while (last->next)
                last = last->next;
        last->next = node;
        return (1);
}
