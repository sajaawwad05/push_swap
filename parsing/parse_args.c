#include "../push_swap.h"
static void free_args(char **args, int count)
{
    while (count > 0)
    {
        count--;
        free(args[count]);
    }
    free(args);
}

char    **split_args(int argc, char **argv)
{
	char	**args;
	int		i;

	if (argc == 2)
	{
		args = ft_split(argv[1], ' ');
		if (!args)
			return (NULL);
	}
	
	else
	{		
		i = 1;
		args = malloc(sizeof(char *) * argc);
		if (!args)
			return (NULL);
		while (argv[i])
		{
			args[i - 1] = ft_strdup(argv[i]);
			if (!args[i - 1])
            {
                free_args(args, i - 1);
                return (NULL);
            }
			i++;
		}
		args[i - 1] = NULL;
	}
	return (args);
}
