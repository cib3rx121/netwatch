#include <stdio.h>
#include <string.h>

#define VERSAO "0.1"
#define TAMANHO 100
#define POS_NIVEL 20
#define TAM_INFO 4
#define TAM_WARN 4
#define TAM_ERROR 5

int main(void) {
	char linha[TAMANHO];
	int i=0, nlinha=0, info=0, warn=0, error=0;
	char inicio = '\n';

	printf("NetWatch v%s\n", VERSAO);

	while (fgets(linha, sizeof(linha), stdin) != NULL) {

		for (i = 0; linha[i] != '\0'; i++) {
			if (linha[i] == '\n')
				nlinha++;
		}

		/* So testa o nivel se o bocado e o inicio de uma linha
   e se tem texto depois da data e da hora (senao le lixo antigo) */

		if (inicio == '\n' && i > POS_NIVEL) {

			if (strncmp(linha+POS_NIVEL, "INFO", TAM_INFO) == 0)
				info++;

			else if (strncmp(linha+POS_NIVEL, "WARN", TAM_WARN) == 0)
				warn++;

			else if (strncmp(linha+POS_NIVEL, "ERROR", TAM_ERROR) == 0)
				error++;
		}

		inicio = linha[i-1];
	}

	if (i != 0 && linha[i-1] != '\n')
		nlinha++;

	printf("Linhas: %d\nINFO: %d\nWARN: %d\nERROR: %d\n", nlinha, info,warn, error);

	return 0;
}
