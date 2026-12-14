#include <stdio.h>

#define VERSAO "0.1"
#define TAMANHO 100

int main(void) {
	char linha[TAMANHO];
	int nlinha=0;

	printf("NetWatch v%s\n", VERSAO);

	/*Testa log vazio e devolve a 1º linha ou frase

	if (fgets(linha, sizeof(linha), stdin))
		printf("Lido: %s", linha);
	else
		printf("Log vazio\n");*/

	/*Conta numero de linhas do log*/

	while (fgets(linha, sizeof(linha), stdin) != NULL) {
		nlinha++;
		}
	printf("Linhas: %d\n", nlinha);

	return 0;
}
