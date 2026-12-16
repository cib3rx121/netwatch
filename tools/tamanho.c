#include <stdio.h>

#define TAMANHO 100

int main(void) {
	char linha[TAMANHO];
	int i, tamanho = 0, nlinha = 0;

	while (fgets(linha, sizeof(linha), stdin) != NULL) {
		tamanho = 0;
		for (i = 0; linha[i] != '\0'; i++) {
			if (linha[i] != '\n')
				tamanho++;
		}
		nlinha++;
		printf("Linha %d: %d\n",nlinha, tamanho);
	}
	return 0;
}

