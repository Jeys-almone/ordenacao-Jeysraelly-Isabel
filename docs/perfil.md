# Análise de desempenho com gprof

## Comando utilizado
make profile

N = 50000
ALG = Vazio (Todos)

## Flat profile

Flat profile:

Each sample counts as 0.01 seconds.
  %   cumulative   self              self     total           
 time   seconds   seconds    calls  ms/call  ms/call  name    
 68.60      0.59     0.59        1   590.00   590.00  bubbleSort
 17.44      0.74     0.15        1   150.00   150.00  insertionSort
 13.95      0.86     0.12        1   120.00   120.00  selectionSort
  0.00      0.86     0.00   737386     0.00     0.00  troca
  0.00      0.86     0.00   455253     0.00     0.00  troca
  0.00      0.86     0.00    74999     0.00     0.00  heapify
  0.00      0.86     0.00    49999     0.00     0.00  intercala
  0.00      0.86     0.00    33373     0.00     0.00  particiona
  0.00      0.86     0.00        1     0.00     0.00  heapSort
  0.00      0.86     0.00        1     0.00     0.00  mergeSort
  0.00      0.86     0.00        1     0.00     0.00  ordena
  0.00      0.86     0.00        1     0.00     0.00  ordena
  0.00      0.86     0.00        1     0.00     0.00  quickSort

## Interpretação

O Bubble sort concentrou 68,60% do tempo amostrado, sendo o principal gargalo
Os basicos apresentam O(n²) no caso medio. 
Os avançados apresental O(n log n).
Os tempos zerados são da limitação de amostragem do gprof, de 10m
