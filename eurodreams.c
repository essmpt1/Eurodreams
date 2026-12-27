#include "eurodreams.h"

static int	ft_validate_args(int argc, char **argv, int *count)
{
	if (argc != 2)
	{
		ft_put_message("Número de argumentos inválidos!\n");
		return (0);
	}
	if (!ft_is_numeric(argv[1]))
		return (0);
	if (!ft_parse_key_count(argv[1], count) || *count < 1)
	{
		ft_put_message("Número sem lógica para gerar chaves!\n");
		return (0);
	}
	return (1);
}

static void	ft_generate_keys(int *array, t_chave *keys, int count)
{
	int	i;

	i = 0;
	while (count > i)
	{
		ft_init_array(array);
		ft_shuffle(array);
		ft_generate_key(array, keys[i].numbers);
		ft_sort(keys[i].numbers, NUMEROS_CHAVE);
		keys[i].dream = ft_random(1, MAX_SONHO);
		ft_print_key(keys[i].numbers, keys[i].dream);
		i++;
	}
}

int	main(int argc, char *argv[])
{
	int	*array, count;
	t_chave	*keys;

	if (!ft_validate_args(argc, argv, &count))
		return (1);
	srand(time(NULL));
	array = malloc(sizeof(int) * TOTAL_NUMEROS);
	if (!array)
	{
		ft_put_message("ERRO: Falha na alocação da memória. Array!\n");
		return (1);
	}
	keys = malloc(sizeof(t_chave) * count);
	if (!keys)
	{
		ft_put_message("ERRO: Falha na alocação da memória. Struct!");
		free(array);
		return (1);
	}
	ft_generate_keys(array, keys, count);
	free(array);
	free(keys);
	return (0);
}
