#include <stdio.h>

#define VERSAO "0.1"
#define TAMANHO 100

int main(void) {
	char linha[TAMANHO];
	int i=0, nlinha=0;

	printf("NetWatch v%s\n", VERSAO);

	/*Conta numero de linhas do log*/

	while (fgets(linha, sizeof(linha), stdin) != NULL) {

		for (i = 0; linha[i] != '\0'; i++) {
			if (linha[i] == '\n')
				nlinha++;
		}
	}

	if (i != 0 && linha[i-1] != '\n')
		nlinha++;

	printf("Linhas: %d\n", nlinha);

	return 0;
}
