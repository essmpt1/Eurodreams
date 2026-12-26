#include "eurodreams.h"

int	ft_is_numeric(char *str)
{
	if (!*str)
	{
		ft_put_message("Argumento vazio!\n");
		return (0);
	}
	if (*str == '-' || *str == '+')
		str++;
	while (*str)
	{
		if (*str < '0' || *str > '9')
		{
			ft_put_message("Encontrado caracter não numérico!\n");
			return (0);
		}
		str++;
	}
	return (1);
}

int	ft_parse_key_count(char *str, int *count)
{
	int	i;
	int	sign;
	int	result;

	i = 0;
	sign = 1;
	result = 0;
	while (str[i] == 32 || (str[i] >= 9 && str[i] <= 13))
		i++;
	if (str[i] == '+' || str[i] == '-')
	{
		if (str[i] == '-')
			sign *= -1;
		i++;
	}
	while (str[i] >= '0' && str[i] <= '9')
	{
		result = (result * 10) + (str[i] - '0');
		if (result > MAX_CHAVES)
			return (0);
		i++;
	}
	*count = result * sign;
	return (1);
}

static int	ft_strlen(const char *str)
{
	int	i;

	i = 0;
	while (str[i])
		i++;
	return (i);
}

void	ft_put_message(const char *str)
{
	write(1, str, ft_strlen(str));
}
