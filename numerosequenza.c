#include <stdio.h>
int main()
{
	int p, q;
	int i, j;
	printf("Inserisci il numero di righe: ");
	scanf("%d", &p);
	printf("Inserisci il numero di colonne: ");
	scanf("%d", &q);
	int contatore=1;
	for (i=1;i<=p;i++)
	{
		for (j=1;j<=q;j++)
		{
			printf("%d ", contatore++);
		}
		printf("\n");
	}
}
