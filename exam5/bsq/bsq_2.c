#include <stdio.h>
#include <stdlib.h>

typedef struct { int size, r, c; } Square;

void solve(FILE *f)
{
	int rows; char e, o, x;
	if (fscanf(f, "%d %c %c %c\n", &rows, &e, &o, &x) < 4) // ou %d%c%c%c\n tout colle en fonction du sujet.
	{
		fprintf(stderr, "map error\n"); // idem pour les messages d'erreurs.
		return ;
	}

	char **map = malloc(rows * sizeof(char *));
	int **dp = malloc(rows * sizeof(int *));
	size_t len = 0; Square max = {0, 0, 0};

	for (int i = 0; i < rows; i++)
	{
		map[i] = NULL;
		if (getline(&map[i], &len, f) <= 0) { fprintf(stderr, "map error\n"); return; }
		dp[i] = calloc(len, sizeof(int));

		for (int j = 0; map[i][j] && map[i][j] != '\n'; j++)
		{
			if (map[i][j] == o)
				dp[i][j] = 0;
			else if (map[i][j] == e)
			{
				int top = (i > 0) ? dp[i-1][j] : 0;
				int left = (j > 0) ? dp[i][j-1] : 0;
				int tl = (i > 0 && j > 0) ? dp[i-1][j-1] : 0;

				int min = (top < left ? top : left);
				dp[i][j] = 1 + (tl < min ? tl : min);

				if (dp[i][j] > max.size)
				{
					max.size = dp[i][j];
					max.r = i;
					max.c = j;
				}
			}
		}
	}

	for (int r = max.r - max.size + 1; r <= max.r; r++)
		for (int c = max.c - max.size + 1; c <= max.c; c++)
			map[r][c] = x;

	for (int i = 0; i < rows; i++)
	{
		fprintf(stdout, "%s", map[i]);
		free(map[i]); free(dp[i]);
	}
	free(map); free(dp);
}

int main(int ac, char **av)
{
	if (ac == 1)
		solve(stdin);
	else
	{
		for (int i = 0; i < ac; i++)
		{
			FILE *f = fopen(av[i], "r");
			if (f)
			{
				solve(f);
				fclose(f);
			}
			else
				fprintf(stderr, "map error\n");
			if (i < ac - 1)
				printf("\n");
		}
	}
	return 0;
}
