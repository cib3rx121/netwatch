#include <stdio.h>

#define VERSAO "0.1"
#define TAMANHO 100

int main(void) {
	char linha[TAMANHO];
	int aux,i,nlinha=0;

	printf("NetWatch v%s\n", VERSAO);

	/*Conta numero de linhas do log*/

	while (fgets(linha, sizeof(linha), stdin) != NULL) {
		
		aux=sizeof(linha);
		
		for (i = 0; i <= aux; i++) {
			if (linha[i] != '\n')
			nlinha++;
		}
	}
	printf("Linhas: %d\n", nlinha);

	return 0;
}
