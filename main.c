#include <stdio.h>
#include <stdlib.h>

/* run this program using the console pauser or add your own getch, system("pause") or input loop */

int main(int argc, char *argv[]) {
	char str[40];
	printf("Entrez une chaine de caracteres : ");
	scanf("%s", str);
	printf("%zu", strlen(str));
	return 0;
}