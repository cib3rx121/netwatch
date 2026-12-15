#include <stdio.h>
#include <string.h>

#define VERSAO "0.1"
#define TAMANHO 100
#define POS_NIVEL 20

int main(void) {
	char linha[TAMANHO];
	int i=0, nlinha=0, info=0, warn=0, error=0;

	printf("NetWatch v%s\n", VERSAO);

	/*Conta numero de linhas do log*/

	while (fgets(linha, sizeof(linha), stdin) != NULL) {

		for (i = 0; linha[i] != '\0'; i++) {
			if (linha[i] == '\n')
				nlinha++;
		}
		
		if (i > 20) {
		
			if (strncmp(linha+POS_NIVEL, "INFO", 4) == 0)
				info++;
		
			else if (strncmp(linha+POS_NIVEL, "WARN", 4) == 0)
			warn++;
		
			else if (strncmp(linha+POS_NIVEL, "ERROR", 5) == 0)
			error++;
		}
	}

	if (i != 0 && linha[i-1] != '\n')
		nlinha++;


	printf("Linhas: %d\nINFO: %d\nWARN: %d\nERROR: %d\n", nlinha, info,warn, error);

	return 0;
}
