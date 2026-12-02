# Análise Experimental

Foram analisados 6 algoritmos de ordenação, com entradas aleatorias, crescentes e decrescentes, com cinco repetiçoes e somente fixa srand(42).

Dados Completos: [resultados.csv](resultados.csv)

## 1. Tabela-resumo

Resultados do benchmark:
'''csv

algoritmo,tipo,n,tempo_ms,comparacoes,trocas
bubble,aleatorio,1000,1.567800,498720,249061
selection,aleatorio,1000,1.009000,499500,991
insertion,aleatorio,1000,0.130600,250055,249061
merge,aleatorio,1000,0.036200,8710,9976
quick,aleatorio,1000,0.022400,10190,5253
heap,aleatorio,1000,0.036200,16856,9069
bubble,crescente,1000,0.000600,999,0
selection,crescente,1000,0.815000,499500,0
insertion,crescente,1000,0.001000,999,0
merge,crescente,1000,0.010600,5044,9976
quick,crescente,1000,0.005800,7987,1022
heap,crescente,1000,0.038600,17583,9708
bubble,decrescente,1000,2.372800,499500,499500
selection,decrescente,1000,0.954800,499500,500
insertion,decrescente,1000,0.247200,499500,499500
merge,decrescente,1000,0.012600,4932,9976
quick,decrescente,1000,0.010200,8406,4724
heap,decrescente,1000,0.030800,15965,8316
bubble,aleatorio,5000,31.311000,12487909,6349885
selection,aleatorio,5000,21.641400,12497500,4987
insertion,aleatorio,5000,2.840600,6354877,6349885
merge,aleatorio,5000,0.251200,55245,61808
quick,aleatorio,5000,0.192200,69328,37078
heap,aleatorio,5000,0.279200,107559,57045
bubble,crescente,5000,0.002600,4999,0
selection,crescente,5000,21.560200,12497500,0
insertion,crescente,5000,0.003200,4999,0
merge,crescente,5000,0.060200,32004,61808
quick,crescente,5000,0.031600,51822,5904
heap,crescente,5000,0.180000,112126,60932
bubble,decrescente,5000,58.660800,12497500,12497500
selection,decrescente,5000,21.531400,12497500,2500
insertion,decrescente,5000,5.669400,12497500,12497500
merge,decrescente,5000,0.055000,29804,61808
quick,decrescente,5000,0.051800,53682,29266
heap,decrescente,5000,0.209800,103227,53436
bubble,aleatorio,10000,131.744200,49977795,24911925
selection,aleatorio,10000,87.190800,49995000,9984
insertion,aleatorio,10000,11.650800,24921915,24911925
merge,aleatorio,10000,0.557800,120525,133616
quick,aleatorio,10000,0.428200,166543,92503
heap,aleatorio,10000,0.639600,235456,124243
bubble,crescente,10000,0.005000,9999,0
selection,crescente,10000,87.283800,49995000,0
insertion,crescente,10000,0.006600,9999,0
merge,crescente,10000,0.107000,69008,133616
quick,crescente,10000,0.062600,113631,11808
heap,crescente,10000,0.366800,244460,131956
bubble,decrescente,10000,231.624600,49995000,49995000
selection,decrescente,10000,86.661600,49995000,5000
insertion,decrescente,10000,23.642800,49995000,49995000
merge,decrescente,10000,0.112000,64608,133616
quick,decrescente,10000,0.100200,117534,63490
heap,decrescente,10000,0.447400,226682,116696
bubble,aleatorio,50000,5155.822400,1249943374,624980784
selection,aleatorio,50000,2384.736000,1249975000,49984
insertion,aleatorio,50000,330.467600,625030772,624980784
merge,aleatorio,50000,6.435000,718396,784464
quick,aleatorio,50000,2.452600,929939,507824
heap,aleatorio,50000,3.844000,1409756,737336
bubble,crescente,50000,0.024800,49999,0
selection,crescente,50000,2362.305600,1249975000,0
insertion,crescente,50000,0.032200,49999,0
merge,crescente,50000,0.579200,401952,784464
quick,crescente,50000,0.358600,684481,65534
heap,crescente,50000,2.195800,1455438,773304
bubble,decrescente,50000,6412.477000,1249975000,1249975000
selection,decrescente,50000,2388.201200,1249975000,25000
insertion,decrescente,50000,639.866400,1249975000,1249975000
merge,decrescente,50000,0.620000,382512,784464
quick,decrescente,50000,0.580800,706118,373106
heap,decrescente,50000,2.446000,1366047,698892
merge,aleatorio,500000,42.329600,8837106,9475712
quick,aleatorio,500000,53.053800,11468937,5631201
heap,aleatorio,500000,48.744600,17397305,9024735
merge,crescente,500000,7.921600,4783216,9475712
quick,crescente,500000,4.179600,8475732,524286
heap,crescente,500000,26.371400,17837785,9355700
merge,decrescente,500000,7.365600,4692496,9475712
quick,decrescente,500000,6.503200,8699870,4585604
heap,decrescente,500000,27.169400,16977997,8668450


'''
## 2. Critério de contagem

| Algoritmo | Comparação | Troca / movimentação |
|---|---|---|
| Bubble Sort | cada teste `v[j] > v[j + 1]` | cada permutação de dois elementos adjacentes |
| Selection Sort | busca do menor valor | permutação |
| Insertion Sort | comparaçao com a chave | deslocamento|
| Merge Sort | comparação entre os sub vetores | copias |
| Quick Sort |comparação com o pivo| permutação
| Heap Sort | comparacao com pais e filhos |permutação |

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

### Select Sort
Realizou-se 1249975000 comparaçoes nos 3 tipos de entradas, confirmando O(n²).

### Insertion Sort
Na entrada crescente, realizou-se 49999 comparaçoes e nenhum deslocamento, confirmando o melhor O(n).

### Merge Sort
Apresentou-se tempos inferiores a 7ms para n = 50000, coerentes com O(n log n).

### Heap Sort
Apresentou tempos inferiores a 4 ms para n = 50000, coerentes com O(n log n).


-

## 4. Resultados divergentes da teoria

O Bubble sorte superou os algoritmos avançados na entrada crescente devido a parada antecipada.

Para 500000 elementos aleatorios, o merge sort superou o quick sort, mostrando que algoritmos de mesma complexidade podem ter tempos distintos.

Essas diferenças podem ocorrer devido ao custo das operaçoes, ao tipo de entrada e ao ambiente de execução.
