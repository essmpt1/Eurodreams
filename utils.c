#include "eurodreams.h"

static void	ft_print_char(char c)
{
	write(1, &c, 1);
}

void	ft_put_number(int n)
{
	char	*base_string = "0123456789";
	char	buffer[2];
	int		i = 0;

	if (n == 0)
	{
		ft_print_char('0');
		return ;
	}
	while (n > 0)
	{
		buffer[i++] = base_string[n % 10];
		n /= 10;
	}
	while (i-- > 0)
		ft_print_char(buffer[i]);
}

int	ft_random(int min, int max)
{
	int	number;

	number = (rand() % (max - min + 1)) + min;
	return (number);
}

void	ft_sort(int *array, int length)
{
	int	temp, i, j;

	i = 0;
	while (i < length - 1)
	{
		j = i + 1;
		while (j < length)
		{
			if (array[i] > array[j])
			{
				temp = array[i];
				array[i] = array[j];
				array[j] = temp;
			}
			j++;
		}
		i++;
	}
}
