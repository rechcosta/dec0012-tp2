#include "../include/arquivos.h"
#include "../include/viaturas.h"
#include "../include/ocorrencias.h"
#include "../include/utils.h"
#include <stdlib.h>

void salvar_dados_viaturas(no_viatura_t *no_viatura) {
    FILE *fp = NULL;

    fp = fopen(ARQ_VIATURAS, "wb");

    if(!fp) return;

    while(no_viatura){
        fwrite(&no_viatura->viatura, sizeof(viatura_t), 1, fp);
        no_viatura = no_viatura->prox;
    }

    fclose(fp);
}

void salvar_dados_ocorrencias(no_ocorrencia_t *no_ocorrencia) {
    FILE *fp = NULL;

    fp = fopen(ARQ_OCORRENCIAS, "wb");

    if(!fp) return;

    while(no_ocorrencia){
        fwrite(&no_ocorrencia->ocorrencia, sizeof(ocorrencia_t), 1, fp);
        no_ocorrencia = no_ocorrencia->prox;
    }

    fclose(fp);
}

void ler_dados_viaturas(controle_viatura_t *controle) {
    FILE *fp = NULL;

    fp = fopen(ARQ_VIATURAS, "rb");

    if(!fp) return;

    u_int maior = 0;
    viatura_t viatura;
    no_viatura_t *no_viatura = NULL;
    no_viatura_t *ultimo = NULL;

    while(!feof(fp)){
        fread(&viatura, sizeof(viatura_t), 1, fp);

        if(!feof(fp)){
            no_viatura = criar_novo_no_viatura(viatura);
     
            if(!ultimo){
                controle->primeiro = no_viatura;
            } else {
                ultimo->prox = no_viatura;
            }

            ultimo = no_viatura;

            if(viatura.codigo > maior){
                maior = viatura.codigo;
            }
        }
    }

    controle->prox_codigo = maior+1;

    fclose(fp);
}

void ler_dados_ocorrencias(controle_ocorrencia_t *controle) {
    FILE *fp = NULL;

    fp = fopen(ARQ_OCORRENCIAS, "rb");

    if(!fp) return;

    u_int maior = 0;
    ocorrencia_t ocorrencia;
    no_ocorrencia_t *no_ocorrencia = NULL;
    no_ocorrencia_t *ultimo = NULL;

    while(!feof(fp)){
        fread(&ocorrencia, sizeof(ocorrencia_t), 1, fp);

        if(!feof(fp)){
            no_ocorrencia = criar_novo_no_ocorrencia(ocorrencia);
            
            if(!ultimo){
                controle->primeiro = no_ocorrencia;
            } else {
                ultimo->prox = no_ocorrencia;
            }

            ultimo = no_ocorrencia;

            if(ocorrencia.codigo > maior){
                maior = ocorrencia.codigo;
            }
        }
    }

    controle->prox_codigo = maior+1;

    fclose(fp);
}

FILE *abrir_saida(int opcao) {
    if(opcao == 1){
        return stdout;
    }
    if(opcao == 2){
        string nome, caminho;

        printf("Nome do arquivo (sem .csv)...: ");
        fgets(nome, T_STR, stdin);
        retirar_enter(nome);

        sprintf(caminho, "%s%s.csv", DIR_CSV, nome);

        FILE *fp = fopen(caminho, "w");

        if(!fp){
            printf("ERRO: Nao foi possivel criar: %s\n", caminho);
        }
        return fp;
    }

    printf("ERRO: Opcao invalida!\n");
    return NULL;
}

void fechar_saida(FILE *fp) {
    if(fp && fp != stdout){
        fclose(fp);
        printf("SUCESSO: Relatorio exportado.\n");
    }
}