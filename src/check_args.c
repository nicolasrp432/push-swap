#include "../inc/push_swap.h"

void	ft_error(void)
{
	write(2, "Error\n", 6);
	exit(1);
}

static int	is_number(char *str)
{
	int	i;

	i = 0;
	if (str[i] == '-' || str[i] == '+')
		i++;
	if (!str[i])
		return (0);
	while (str[i])
	{
		if (!ft_isdigit(str[i]))
			return (0);
		i++;
	}
	return (1);
}

static int	check_duplicates(t_stack *stack, int value)
{
	while (stack)
	{
		if (stack->value == value)
			return (1);
		stack = stack->next;
	}
	return (0);
}

// Beginner realization: ft_atoi is not enough because it doesn't handle overflow correctly for push_swap requirements
static long	ft_atol(const char *str)
{
	long	res;
	int		sign;

	res = 0;
	sign = 1;
	while (*str == ' ' || (*str >= 9 && *str <= 13))
		str++;
	if (*str == '-' || *str == '+')
	{
		if (*str == '-')
			sign = -1;
		str++;
	}
	while (ft_isdigit(*str))
	{
		res = res * 10 + (*str - '0');
		str++;
	}
	return (res * sign);
}

void	parse_args(int argc, char **argv, t_stack **stack_a)
{
	int		i;
	long	val;
	char	**tmp;
	int		j;

	i = 1;
	while (i < argc)
	{
		tmp = ft_split(argv[i], ' ');
		j = 0;
		while (tmp[j])
		{
			if (!is_number(tmp[j]))
				ft_error(); // Potential leak here: tmp and its elements are not freed. Fixed later.
			val = ft_atol(tmp[j]);
			if (val > INT_MAX || val < INT_MIN)
				ft_error();
			if (check_duplicates(*stack_a, (int)val))
				ft_error();
			stack_add_back(stack_a, stack_new((int)val));
			free(tmp[j]);
			j++;
		}
		free(tmp);
		i++;
	}
}
