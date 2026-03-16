#include <stdio.h>

int main 
{
	int godina;
	printf("ognjen buric");
	printf("23/24"");
	printf("unesite godinu rodjenja");
	scanf_s("%d", &godina);
	if (godina /4 == 0)
	{
		printf("rodjen si u prestupnoj godini");
	}
	else
	{
		printf("nisi rodjen u prestupnoj godini");
	}
}
