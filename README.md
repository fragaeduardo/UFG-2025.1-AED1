# Portfólio de Algoritmos e Estruturas de Dados 1

Este repositório reúne as minhas melhores implementações desenvolvidas durante a disciplina de **Algoritmos e Estruturas de Dados 1**, cursada no **2º período** da graduação em **Ciência da Computação**, no semestre **2025/1**.

O objetivo deste acervo é servir como um molde robusto dessas estruturas para necessidades futuras, além de demonstrar o domínio adquirido sobre os conceitos fundamentais de computação.

> **Nota sobre a implementação:** Todos os códigos foram desenvolvidos utilizando os conceitos de **Tipos Abstratos de Dados (TADs)**, com modularização e separação de responsabilidades em arquivos de interface (`.h`) e implementação (`.c`).

## 🛠️ Funcionalidades Implementadas

Todas as estruturas (Listas, Pilhas e Filas) seguem um padrão rigoroso de implementação, oferecendo operações essenciais para manipulação de dados.

- **Gerenciamento de Memória**: `cria`, `libera` (garantindo alocação e desalocação correta).
- **Manipulação de Dados**: `insere` (início, fim, ordenado), `remove`, e operações em lote como `remove_N_primeiros`.
- **Consulta e Estado**: `consulta` (por valor ou índice), `tamanho`, `vazia`, `cheia`.
- **Visualização**: `imprime` para depuração e visualização do estado atual da estrutura.

## Estrutura do Repositório

```
.
├── Filas
│   ├── Fila_Dinamica
│   ├── Fila_Estatica
│   └── Fila_Prioridade_Estatica
├── Listas
│   ├── Lista_Dinamica
│   └── Lista_Estatica
├── Ordenacao
│   ├── BubbleSort.c
│   ├── InsertionSort.c
│   ├── QuickSort.c
│   └── SelectionSort.c
├── Pilhas
│   ├── Pilha_Dinamica
│   └── Pilha_Estatica
├── Makefile
└── README.md
```

## Como Compilar e Executar

Cada diretório contém seus próprios arquivos `.c` e `.h`, mas você pode compilar tudo facilmente usando o `Makefile` na raiz.

> **Nota:** O `Makefile` deste projeto foi gerado com auxílio de Inteligência Artificial para otimizar o processo de compilação.

### Usando o Makefile
Para compilar um projeto específico, use o comando `make` seguido do nome:

- **Listas**: `make lista_dinamica` ou `make lista_estatica`
- **Filas**: `make fila_dinamica`, `make fila_estatica` ou `make fila_prioridade`
- **Pilhas**: `make pilha_dinamica` ou `make pilha_estatica`
- **Ordenação**: `make bubble`, `make quick`, `make selection` ou `make insertion`

Para limpar os arquivos gerados:
```bash
make clean
```

### Executando
Após compilar, o executável será gerado dentro da pasta do respectivo projeto.
Exemplo para Lista Dinâmica:
```bash
make lista_dinamica
./Listas/Lista_Dinamica/main
```

Exemplo para Quick Sort:
```bash
make quick
./Ordenacao/quick
```
