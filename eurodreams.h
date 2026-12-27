#ifndef EURODREAMS_H
# define EURODREAMS_H

# include <unistd.h>
# include <stdio.h>
# include <stdlib.h>
# include <time.h>
# include <limits.h>

# define TOTAL_NUMEROS 40
# define NUMEROS_CHAVE 6
# define MAX_SONHO 5
# define MAX_CHAVES 1000

typedef struct	s_chave
{
	int	numbers[NUMEROS_CHAVE];
	int	dream;
}	t_chave;

void	ft_init_array(int *array);
void	ft_put_number(int n);
int		ft_random(int min, int max);
void	ft_shuffle(int *array);
void	ft_generate_key(int *array, int *key);
void	ft_sort(int *array, int length);
void	ft_print_key(int *key, int dream);
int		ft_is_numeric(char *str);
int		ft_parse_key_count(char *str, int *count);
void	ft_put_message(const char *str);

#endif
