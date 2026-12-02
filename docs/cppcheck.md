# Análise estática com Cppcheck

## Execução

Comando utilizando: 'make cppcheck'

## Resultados

|O que foi apontado| O que corrigimos| O que mantivermos (e por que)|
|------------------|-----------------|------------------------------|

|Na linha 37 de src/bench.c: o vetor tamanho poderia ser declarado como constante.| Acrescentou-se const à declaração do vetor tamanhos|
|Nenhum aviso foi mantido|

## Conclusão

Após correção, foi executado novamente o Cppcheck.
Os 9 arquivos foram analizados e nenhum novo apontamento foi identificado.
O relatório docs/cppcheck_bruto.txt ficou vazio.
