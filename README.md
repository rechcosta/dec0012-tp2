# Sistema de Gerenciamento de Ocorrências Policiais

![C](https://img.shields.io/badge/C-00599C?style=flat&logo=c&logoColor=white)
![GCC](https://img.shields.io/badge/GCC-A42E2B?style=flat&logo=gnu&logoColor=white)
![Make](https://img.shields.io/badge/Make-427819?style=flat&logo=gnu&logoColor=white)
![Linux](https://img.shields.io/badge/Linux-FCC624?style=flat&logo=linux&logoColor=black)
![Git](https://img.shields.io/badge/Git-F05032?style=flat&logo=git&logoColor=white)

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
