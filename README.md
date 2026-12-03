# Algoritmos de Ordenação em C

Trabalho referente à terceira nota da disciplina de Algoritmos e Estruturas de
Dados do semestre de 2026.2.

## Integrantes

- Jeysraelly Almone da Silva — [@Jeys-almone](https://github.com/Jeys-almone)
- Isabel Silva de Araujo — [@isabel1993araujo](https://github.com/isabel1993araujo)
- Disciplina: Algoritmos e Estrutura de Dados - 2026.2


## Sobre o projeto
Implementação e análide se 6 algoritmos de ordenação em C: Bubble, Selection, Insertion, Merge, Quick e Heap Sort.

O projeto inclui testes automatizados, cobertura, analise estatistica e profiling.

## Ambiente

Desenvolvido em **Arch Linux** e  **Ubuntu**. O tutorial da disciplina usa comandos de
Ubuntu/Debian (`apt`); aqui estão os equivalentes para a execução no Arch.

### Instalação das dependências

**Arch Linux:**

```bash
sudo pacman -Syu
sudo pacman -S --needed git base-devel cppcheck openssh
```

**Ubuntu / Debian / WSL** (comando do tutorial):

```bash
sudo apt update
sudo apt install -y git build-essential cppcheck
```

Versões usadas (Arch Linux, novembro de 2026): git 2.56.1, gcc/gcov 16.2.1,
GNU Make 4.4.1, gprof 2.47, cppcheck 2.22.0.

## Compilação e execução

```bash
make
./sort_main <n> [algoritmo]
```

| Parâmetro | Descrição |
|---|---|
| `n` | quantidade de elementos a ordenar (gerados com semente fixa `srand(42)`) |
| `algoritmo` | opcional: `bubble`, `selection`, `insertion`, `merge`, `quick` ou `heap`. Se omitido, executa todos |

Para remover os arquivos gerados na compilação:

```bash
make clean
```

## Testes

```bash
make test
```

Executa os testes automatizados de `tests/test_basic.c`. Cada algoritmo é
verificado em sete casos (aleatório, ordenado, invertido, com duplicatas, com
negativos, n = 1 e n = 0), conferindo se o vetor resultante está ordenado e se
nenhum elemento foi perdido ou duplicado. Também são verificadas as contagens
exatas de comparações e trocas para vetores conhecidos. Em caso de falha, o
comando termina com código de saída diferente de zero.

## Estrutura do projeto

```
.
├── Makefile
├── src/
│   ├── metricas.h
│   ├── algoritmos.h
│   ├── main.c
│   ├── basicos/       # Bubble, Selection, Insertion
│   └── avancados/     # Merge, Quick, Heap
├── tests/
└── docs/
```


## Ferramentas de Análise

- 'make cppcheck' - Análise estatística.
- 'make coverage' - Cobertura de código.
- 'make profile' - Analise de desempenho.
- 'make bench' - Benchmark dos algoritmos.

## Documentação

- [Analise experimental](docs/analise.md)
- [Cobertura](docs/cobertura.md)
- [Profiling](docs/perfil.md)
- [Cppcheck](docs/cppcheck.md)
- [Uso de IA](docs/uso-ia.md)

## Vídeo
https://drive.google.com/drive/folders/1N90bYP5N-qMXoFXLkyzBGAQF4lCkETf7?usp=sharing 
