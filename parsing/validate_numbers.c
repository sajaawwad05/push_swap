#include "../push_swap.h"
#include <limits.h>

int	validate_number(char *str)
{
	int		i;
	int		sign;
	int		digit;
	long	result;
	long	limit;

	i = 0;
	sign = 1;
	result = 0;
	if (!str || !str[i])
		return (0);
	if (str[i] == '-' || str[i] == '+')
	{
		if (str[i] == '-')
			sign = -1;
		i++;
	}
	if (!str[i])
		return (0);
	if (sign == -1)
		limit = (long)INT_MAX + 1;
	else
		limit = INT_MAX;
	while (str[i])
	{
		if (str[i] < '0' || str[i] > '9')
			return (0);
		digit = str[i] - '0';
		if (result > (limit - digit) / 10)
			return (0);
		result = result * 10 + digit;
		i++;
	}
	return (1);
}
