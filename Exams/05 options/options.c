#include <unistd.h>

void	print_bits(unsigned int n)
{
	int	i;

	i = 31;
	while (i >= 0)
	{
		if (((n >> i) & 1) != 0)
			write(1, "1", 1);
		else
			write(1, "0", 1);
		if (i % 8 == 0 && i > 0)
			write(1, " ", 1);
		i--;
	}
	write(1, "\n", 1);
}

int	main(int argc, char **argv)
{
	unsigned int res = 0;
	int i = 1, j;
	if (argc < 2)
	{
		write(1, "options: abcdefghijklmnopqrstuvwxyz\n", 37);
		return (0);
	}
	while (i < argc)
	{
		if (argv[i][0] == '-')
		{
			j = 1;
			while (argv[i][j])
			{
				if (argv[i][j] == 'h')
				{
					write(1, "options: abcdefghijklmnopqrstuvwxyz\n", 37);
					return (0);
				}
				if (argv[i][j] < 'a' || argv[i][j] > 'z')
				{
					write(1, "Invalid Option\n", 15);
					return (0);
				}
				res |= (1 << (argv[i][j] - 'a'));
				j++;
			}
		}
		i++;
	}
	print_bits(res);
	return (0);
}
