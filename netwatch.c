#include <stdio.h>

#define VERSAO "0.1"
#define TAMANHO 100

int main(void) {
	char linha[TAMANHO];
	printf("NetWatch v%s\n", VERSAO);
	
	fgets(linha, sizeof(linha), stdin);
	printf ("Lido: %s", linha);
	
	return 0;
}
