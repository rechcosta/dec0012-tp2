#include "../include/menus.h"
#include "../include/utils.h"
#include <stdio.h>

int menu_principal() {
    limpar_tela();
    printf("==============================================================\n");
    printf("||                                                          ||\n");
    printf("||                    COMANDO DE POLICIA                    ||\n");
    printf("||          Sistema de Gerenciamento de Ocorrencias         ||\n");
    printf("||                                                          ||\n");
    printf("==============================================================\n\n");
    printf("                        MENU PRINCIPAL\n");
    printf("--------------------------------------------------------------\n");
    printf("  [1]  Cadastro de Viaturas\n");
    printf("  [2]  Cadastro de Ocorrencias\n");
    printf("  [3]  Atendimento de Ocorrencias\n");
    printf("  [4]  Exportacao de Dados (HTML)\n");
    printf("  [0]  Salvar e encerrar sistema\n");
    printf("--------------------------------------------------------------\n\n");
    printf("  Selecione uma opcao: ");

    int opcao;
    scanf("%i", &opcao);
    getchar();

    return opcao;
}

int menu_viaturas() {
    limpar_tela();
    printf("==============================================================\n");
    printf("                      GESTAO DE VIATURAS\n");
    printf("==============================================================\n");
    printf("  [1]  Incluir nova viatura\n");
    printf("  [2]  Listar todas as viaturas\n");
    printf("  [3]  Listar viaturas ativas\n");
    printf("  [4]  Listar viaturas por modelo\n");
    printf("  [5]  Dar baixa em uma viatura\n");
    printf("  [6]  Consultar viatura por codigo\n");
    printf("  [7]  Excluir viatura\n");
    printf("  [0]  Voltar ao menu principal\n");
    printf("--------------------------------------------------------------\n");
    printf("  Opcao: ");

    int opcao;
    scanf("%i", &opcao);
    getchar();

    return opcao;
}

int menu_ocorrencias() {
    limpar_tela();
    printf("==============================================================\n");
    printf("                    GESTAO DE OCORRENCIAS\n");
    printf("==============================================================\n");
    printf("  [1]  Incluir nova ocorrencia\n");
    printf("  [2]  Listar todas as ocorrencias\n");
    printf("  [3]  Listar ocorrencias atendidas\n");
    printf("  [4]  Listar ocorrencias pendentes\n");
    printf("  [5]  Consultar ocorrencia por codigo\n");
    printf("  [6]  Consultar ocorrencias por tipo\n");
    printf("  [7]  Excluir ocorrencia\n");
    printf("  [0]  Voltar ao menu principal\n");
    printf("--------------------------------------------------------------\n");
    printf("  Opcao: ");

    int opcao;
    scanf("%i", &opcao);
    getchar();

    return opcao;
}

int menu_atendimentos() {
    limpar_tela();
    printf("==============================================================\n");
    printf("                  ATENDIMENTO DE OCORRENCIAS\n");
    printf("==============================================================\n");
    printf("  [1]  Atender ocorrencia pendente\n");
    printf("  [2]  Listar atendimentos por viatura\n");
    printf("  [3]  Listar atendimentos por tipo\n");
    printf("  [4]  Listar atendimentos por intervalo de data\n");
    printf("  [0]  Voltar ao menu principal\n");
    printf("--------------------------------------------------------------\n");
    printf("  Opcao: ");

    int opcao;
    scanf("%i", &opcao);
    getchar();

    return opcao;
}

int menu_exportacao() {
    limpar_tela();
    printf("==============================================================\n");
    printf("                  EXPORTACAO DE DADOS (HTML)\n");
    printf("==============================================================\n");
    printf("  [1]  Exportar viaturas\n");
    printf("  [2]  Exportar ocorrencias\n");
    printf("  [3]  Exportar tudo\n");
    printf("  [0]  Voltar ao menu principal\n");
    printf("--------------------------------------------------------------\n");
    printf("  Opcao: ");

    int opcao;
    scanf("%i", &opcao);
    getchar();

    return opcao;
}

int menu_saida() {
    printf("\n--------------------------------------------------------------\n");
    printf("  Saida do relatorio:\n");
    printf("  [1]  Tela\n");
    printf("  [2]  Arquivo CSV\n");
    printf("--------------------------------------------------------------\n");
    printf("  Opcao: ");

    int opcao;
    scanf("%i", &opcao);
    getchar();

    return opcao;
}
