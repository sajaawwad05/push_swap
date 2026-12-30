#include "../push_swap.h"

static int check_duplicates(char **args)
{
    int i;
    int j;

    i = 0;
    while (args[i])
    {
        j = i + 1;
        while (args[j])
            {
                if (ft_atoi(args[i]) == ft_atoi(args[j]))
                    return (0);
                j++;
            }
            i++;
    }
    return (1);
}
int	validate_args(char **args)
{
    int i;

    i = 0;
    if (!args || !args[0])
        return (0);
    while (args[i])
    {
        if(validate_number(args[i]) == 0)
            return (0);
        i++;
    }
    if (check_duplicates(args) == 0)
        return (0);

    return (1);
}