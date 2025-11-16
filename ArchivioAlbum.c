#include <stdio.h>
#include <string.h>


#define DIM 30
#define DIMMAX 100

typedef struct album_s {
	char titolo[DIM + 1]; 
	char autore[DIM + 1];
	int anno, ntracce, h, m, s;
	float prezzo;
} album_t;

int main ( int argc, char * argv[])
{
	int numalbum;
	album_t album[DIMMAX];
	char autorenuovo[DIM + 1];
	int ris;
	int iautoremax, i, j, cont, contmax, imax, oremax, minmax, secmax;
	
	scanf("%d", &numalbum);
	for(i = 0; i < numalbum; i++)
	{
		scanf("%s", album[i].titolo);
		scanf("%s", album[i].autore);
		scanf("%d %d %d %d %d", &album[i].anno, &album[i].ntracce, &album[i].h, &album[i].m, &album[i].s);
		scanf("%f", &album[i].prezzo);
	}
	
	imax = 0;
	oremax = album[0].h;
	minmax = album[0].m;
	secmax = album[0].s;
	for(i = 0; i < numalbum; i++)
	{
		if (album[i].h > oremax)
		{
			imax = i;
			oremax = album[i].h;
			minmax = album[i].m;
			secmax = album[i].s;
		}
		else if (album[i].h == oremax)
		{
			if (album[i].m > minmax)
			{
				imax = i;
				oremax = album[i].h;
				minmax = album[i].m;
				secmax = album[i].s;
			}
			else if (album[i].m == minmax)
			{
				if(album[i].s > secmax)
				{
					imax = i;
					oremax = album[i].h;
					minmax = album[i].m;
					secmax = album[i].s;
				}
			}
		}
	}
	printf("%d %d %d", album[imax].h, album[imax].m, album[imax].s);
	
	scanf("%s", autorenuovo);
	
	for(i= 0; i < numalbum; i++)
	{
		ris = strcmp(autorenuovo, album[i].autore);
		if (ris = 0)
			printf("%s", album[i].titolo);
	}
	
	/*calcolo l'autore con piu' album*/
	contmax = 0;
	
	for(i = 0; i <numalbum; i++)
	{
		for(cont = 0, j = 0; j< numalbum; j++)
		{
			if(strcmp(album[i].autore, album[j].autore) == 0)
				cont++;
		}
		if(cont > contmax)
		{
			contmax = cont;
			iautoremax = i;
		}
	}
	
	printf("%s", album[iautoremax].autore);
	
	return 0;
}			