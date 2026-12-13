# NetWatch

A NetWatch faz uma ferramenta de linha de comandos, em C, que lê os logs dos equipamentos de rede de um cliente e gera contagens, filtros e alertas.

És o novo programador da equipa. O trabalho chega-te em issues, como numa empresa.

## Como trabalhamos

1. Pegas numa issue e crias um branch com o número dela: `git switch -c issue-1`.
2. Fazes commits pequenos, com mensagens que digam o que mudou.
3. Abres um pull request que refira a issue (`Closes #1`).
4. Esperas pelo code review. Corriges o que for pedido.
5. Só fazes merge depois de o pull request estar aprovado.

## Regras do código

- C89. O código tem de compilar sem avisos com:

  ```
  gcc -Wall -Wextra -pedantic -std=c89 netwatch.c -o netwatch
  ```

- Sem variáveis globais.
- Constantes em `#define`, sem números soltos no código.
- Declarações no início de cada função.
- Cada `malloc` testado contra `NULL` e libertado com `free`.

## Logs

O ficheiro `logs/exemplo.log` mostra o formato dos logs do cliente:

```
data hora nivel equipamento mensagem
```

O nível é `INFO`, `WARN` ou `ERROR`.

Para testar o programa com o ficheiro:

```
./netwatch < logs/exemplo.log
```
