#include <stdio.h>
#include <stdlib.h>

/**
 * main - adds positive numbers passed as command-line arguments
 * @argc: number of command-line arguments
 * @argv: array of command-line argument strings
 *
 * Return: 0 on success, 1 if any argument contains non-digit symbols
 */
int main(int argc, char *argv[])
{
	int i;
	int j;
	int sum;

	sum = 0;
	i = 1;
	while (i < argc)
	{
		if (argv[i][0] == '\0')
		{
			printf("Error\n");
			return (1);
		}
		j = 0;
		while (argv[i][j] != '\0')
		{
			if (argv[i][j] < '0' || argv[i][j] > '9')
			{
				printf("Error\n");
				return (1);
			}
			j++;
		}
		sum += atoi(argv[i]);
		i++;
	}
	printf("%d\n", sum);

	return (0);
}
