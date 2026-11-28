# Análise Experimental

Ainda vamos preencher essa parte


## 1. Tabela-resumo

Ainda vamos preencher essa parte

## 2. Critério de contagem

| Algoritmo | Comparação | Troca / movimentação |
|---|---|---|
| Bubble Sort | cada teste `v[j] > v[j + 1]` | cada permutação de dois elementos adjacentes |
| Selection Sort | _a definir_ | _a definir_ |
| Insertion Sort | _a definir_ | _a definir_ |
| Merge Sort | _a definir_ | _a definir_ |
| Quick Sort | _a definir_ | _a definir_ |
| Heap Sort | _a definir_ | _a definir_ |

O controle dos laços (`i < n - 1`, `j < n - 1 - i`) não é contabilizado como comparação.

## 3. Comparação com a teoria

### Bubble Sort — observações preliminares

Execução única com `n = 5000`, entrada aleatória (`srand(42)`):

| Métrica | Obtido | Referência teórica |
|---|---|---|
| Comparações | 12.489.874 | máximo de n(n−1)/2 = 12.497.500 |
| Trocas | 6.317.276 | média esperada de n(n−1)/4 = 6.248.750 |
| Tempo | 22,204 ms | — |

- **Comparações:** na execução, o número de comparações ficou 7.626 abaixo do valor máximo. Isso se deve à parada antecipada, um mecanismo de otimização do Bubble Sort que faz o algoritmo parar assim que percebe que o vetor já está ordenado, ou seja, quando uma passada inteira termina sem nenhuma troca.

- **Trocas:** na execução, o número de trocas ficou 1,1% acima da média
esperada de n(n−1)/4. Essa média vem do fato de que cada troca do Bubble
desfaz exatamente uma inversão (par de elementos fora de ordem), e em um
vetor aleatório cerca de metade dos pares está invertida. A diferença
encontrada é aceitável para uma única entrada.

-

## 4. Resultados divergentes da teoria

_A preencher após o benchmark._