# Uso de Ferramentas de IA no Projeto

## Ferramentas Utilizadas
- [x] ChatGPT
- [ ] GitHub Copilot
- [x] Claude
- [ ] Gemini
- [ ] Outra: _______________

## Como Usamos (exemplos reais)

### Etapas 0 a 3 — Jeysraelly

| Prompt / Solicitação | O que a IA gerou | O que adaptamos/validamos |
|----------------------|------------------|---------------------------|
| Leitura do enunciado e passo a passo da Etapa 0 | Resumo das etapas e comandos de instalação adaptados de `apt` (Ubuntu) para `pacman` (Arch Linux) | Instalamos as ferramentas e conferimos as versões de gcc, make, gcov, gprof e cppcheck |
| Configuração do Git e da chave SSH | Comandos de `git config`, geração da chave ed25519 e teste da conexão | Usamos o e-mail `noreply` do GitHub; conferimos que a impressão digital do GitHub era a oficial |
| README com instruções para o Arch | Texto do README com instalação, compilação e estrutura | 
| Makefile, corrigimos a indentação do Makefile para TAB; validamos com `make` e `./sort_main 10` (Checkpoint 1) |
| Explicação de conceitos: parada antecipada, trocas, inversões | Explicações com exemplos passo a passo | Usamos para entender o código e reescrevemos trechos do `analise.md` com nossas palavras |
| Erros do Git (`index.lock`) | Diagnóstico e comandos para remover o lock | Conferimos com `pgrep` que nenhum processo Git estava rodando antes de apagar o arquivo |


### Etapas 4 a 7 - Isabel
|Implementação do Merge, Quick e Heap Sort| Sugestões do código baseado no texto fornecido| Compilado, Ajustado e testado|
|Verificação Makefile| Correções| Teste de comandos|
|Análise com cppcheck| Sugestão com const| Correção do aviso|
|Revisão de requisitos| Orientação e relatŕios| COnferencia dos resultados|

## Validação & Domínio
- [x] Compilamos e rodamos todo código gerado ou sugerido
- [x] Todos conseguem explicar o funcionamento de cada algoritmo em 2 minutos
- [x] Não submetemos blocos inteiros sem revisão linha a linha

## Reflexão Final (3-5 linhas)
**Jeysraelly (Etapas 0 a 3):** a IA serviu como apoio para tirar dúvidas, explorar
melhor os conceitos, entender e analisar os resultados obtidos da Etapa 0 à
Etapa 3.
**Isabel:** A IA auxiliou na implementação, no entendimento e aprendizado do trabalho.
