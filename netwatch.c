#include <stdio.h>

#define VERSAO "0.1"
#define TAMANHO 100

int main(void) {
	char linha[TAMANHO];
	printf("NetWatch v%s\n", VERSAO);

	/*Testa log vazio e devolve a 1º linha ou frase*/

	if (fgets(linha, sizeof(linha), stdin))
		printf("Lido: %s", linha);
	else
		printf("Log vazio\n");

	return 0;
}
