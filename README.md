# Sistema de Gerenciamento de Ocorrências Policiais

<a href="https://img.shields.io/badge/C-0D1117?style=for-the-badge&logo=c&logoColor=A8B9CC&labelColor=0D1117#gh-dark-mode-only"><img src="https://img.shields.io/badge/C-0D1117?style=for-the-badge&logo=c&logoColor=A8B9CC&labelColor=0D1117" alt="C"></a><a href="https://img.shields.io/badge/C-FFFFFF?style=for-the-badge&logo=c&logoColor=00599C&labelColor=FFFFFF#gh-light-mode-only"><img src="https://img.shields.io/badge/C-FFFFFF?style=for-the-badge&logo=c&logoColor=00599C&labelColor=FFFFFF" alt="C"></a>
<a href="https://img.shields.io/badge/GCC-0D1117?style=for-the-badge&logo=gnu&logoColor=E0605B&labelColor=0D1117#gh-dark-mode-only"><img src="https://img.shields.io/badge/GCC-0D1117?style=for-the-badge&logo=gnu&logoColor=E0605B&labelColor=0D1117" alt="GCC"></a><a href="https://img.shields.io/badge/GCC-FFFFFF?style=for-the-badge&logo=gnu&logoColor=A42E2B&labelColor=FFFFFF#gh-light-mode-only"><img src="https://img.shields.io/badge/GCC-FFFFFF?style=for-the-badge&logo=gnu&logoColor=A42E2B&labelColor=FFFFFF" alt="GCC"></a>
<a href="https://img.shields.io/badge/Make-0D1117?style=for-the-badge&logo=gnu&logoColor=6D9F4F&labelColor=0D1117#gh-dark-mode-only"><img src="https://img.shields.io/badge/Make-0D1117?style=for-the-badge&logo=gnu&logoColor=6D9F4F&labelColor=0D1117" alt="Make"></a><a href="https://img.shields.io/badge/Make-FFFFFF?style=for-the-badge&logo=gnu&logoColor=427819&labelColor=FFFFFF#gh-light-mode-only"><img src="https://img.shields.io/badge/Make-FFFFFF?style=for-the-badge&logo=gnu&logoColor=427819&labelColor=FFFFFF" alt="Make"></a>
<a href="https://img.shields.io/badge/Linux-0D1117?style=for-the-badge&logo=linux&logoColor=FCC624&labelColor=0D1117#gh-dark-mode-only"><img src="https://img.shields.io/badge/Linux-0D1117?style=for-the-badge&logo=linux&logoColor=FCC624&labelColor=0D1117" alt="Linux"></a><a href="https://img.shields.io/badge/Linux-FFFFFF?style=for-the-badge&logo=linux&logoColor=000000&labelColor=FFFFFF#gh-light-mode-only"><img src="https://img.shields.io/badge/Linux-FFFFFF?style=for-the-badge&logo=linux&logoColor=000000&labelColor=FFFFFF" alt="Linux"></a>
<a href="https://img.shields.io/badge/Git-0D1117?style=for-the-badge&logo=git&logoColor=F05032&labelColor=0D1117#gh-dark-mode-only"><img src="https://img.shields.io/badge/Git-0D1117?style=for-the-badge&logo=git&logoColor=F05032&labelColor=0D1117" alt="Git"></a><a href="https://img.shields.io/badge/Git-FFFFFF?style=for-the-badge&logo=git&logoColor=F05032&labelColor=FFFFFF#gh-light-mode-only"><img src="https://img.shields.io/badge/Git-FFFFFF?style=for-the-badge&logo=git&logoColor=F05032&labelColor=FFFFFF" alt="Git"></a>

Trabalho Prático II da disciplina Linguagem de Programação I (DEC0012), UFSC

Sistema em C para cadastrar viaturas e ocorrências policiais, registrar os atendimentos
e gerar relatórios. Os dados ficam em listas encadeadas e são salvos em arquivos binários.

## Funcionalidades

- **Viaturas:** cadastro, baixa, exclusão (junto com as ocorrências vinculadas), consulta por código e listagens
- **Ocorrências:** cadastro, exclusão, consulta por código e listagens (todas, atendidas, pendentes e por tipo)
- **Atendimentos:** atender uma ocorrência pendente e listar os atendimentos por viatura, por tipo e por período
- **Relatórios:** saída na tela ou em arquivo `.csv`, com o nome escolhido pelo usuário
- **Exportação:** viaturas e ocorrências em `.html`
- **Persistência:** os dados são salvos ao encerrar e carregados ao iniciar

## Requisitos

- GCC
- Make
- Linux (a limpeza de tela usa o comando `clear`)

## Como compilar e executar

```bash
git clone https://github.com/rechcosta/dec0012-tp2.git
cd dec0012-tp2
make        # compila e cria as pastas de dados e de relatórios
./tp2       # executa o programa
```

Para apagar os arquivos objeto:

```bash
make remover
```

## Estrutura do projeto

```
TP-II/
├── include/          # cabeçalhos (.h)
│   ├── tipos.h       # structs, nós e controles das listas
│   ├── conf.h        # constantes e caminhos dos arquivos
│   ├── viaturas.h
│   ├── ocorrencias.h
│   ├── relatorios.h
│   ├── arquivos.h
│   ├── menus.h
│   └── utils.h
├── src/              # implementação (.c)
│   ├── main.c        # fluxo principal e tratamento das opções
│   ├── viaturas.c    # lista de viaturas
│   ├── ocorrencias.c # lista de ocorrências
│   ├── relatorios.c  # formatação dos relatórios
│   ├── arquivos.c    # arquivos .bin, .csv e .html
│   ├── menus.c       # telas dos menus
│   └── utils.c       # funções auxiliares
└── Makefile
```

## Arquivos gerados

| Pasta | Conteúdo |
|---|---|
| `archives/bin/` | `viaturas.bin` e `ocorrencias.bin` (dados salvos) |
| `archives/relatorios/csv/` | relatórios exportados em CSV |
| `archives/relatorios/html/` | `viaturas.html` e `ocorrencias.html` |

## Autor

Gustavo Rech Costa, 26206811
