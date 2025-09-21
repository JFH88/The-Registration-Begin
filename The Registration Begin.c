#include <stdio.h>
#include <string.h>

int main()
{
	char N[11], M[100], C;
	int O;
	scanf("%s\n", N);
	scanf("%[^\n]\n", M);
	scanf("%c", &C);
	scanf("%d", &O);
	printf("Id    : %s\n", N);
	printf("Name  : %s\n", M);
	printf("Class : %c\n", C);
	printf("Num   : %i\n", O);
	return 0;
}
