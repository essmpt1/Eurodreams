#include "eurodreams.h"

void	ft_init_array(int *array)
{
	int	i;

	i = 0;
	while (i < TOTAL_NUMEROS)
	{
		array[i] = i + 1;
		i++;
	}
}

void	ft_print_array(int *array)
{
	int	i;

	i = 0;
	while (i < TOTAL_NUMEROS)
	{
		if ((i + 1) % 10 == 0)
		{
			ft_put_number(array[i]);
			ft_put_message("\n");
		}
		else
		{
			ft_put_number(array[i]);
			ft_put_message(" ");
		}
		i++;
	}
}

void	ft_shuffle(int *array)
{
	int	j, temp;

	for (int i = 0; i < TOTAL_NUMEROS; i++)
	{
		j = ft_random(i, TOTAL_NUMEROS - 1);
		temp = array[j];
		array[j] = array[i];
		array[i] = temp;
	}
}

void	ft_generate_key(int *array, int *key)
{
	int	i;

	i = 0;
	while (i < NUMEROS_CHAVE)
	{
		key[i] = array[i];
		i++;
	}
}

void	ft_print_key(int *key, int dream)
{
	int	i;

	i = 0;
	ft_put_message("Chave: ");
	while (i < NUMEROS_CHAVE)
	{
		ft_put_number(key[i]);
		ft_put_message(" ");
		i++;
	}
	ft_put_message("| ");
	ft_put_number(dream);
	ft_put_message("\n");
}
