#include "../include/relatorios.h"
#include "../include/utils.h"
#include <string.h>

void mostrar_dados_viatura(FILE *fp, viatura_t viatura) {
    fprintf(fp, "%u;%s;%s;%s;%u;%.2f;%s\n",
            viatura.codigo, viatura.tipo, 
            viatura.fabricante, viatura.modelo, 
            viatura.ano_fabricacao, viatura.valor,
            mostrar_situacao_viatura(viatura));
}

void mostrar_dados_ocorrencia(FILE *fp, ocorrencia_t ocorrencia) {
    fprintf(fp, "%u;%s;%u/%u/%u;%s;%s;%u\n",
            ocorrencia.codigo, ocorrencia.tipo, 
            ocorrencia.data.dia, ocorrencia.data.mes, ocorrencia.data.ano, 
            ocorrencia.declarante, mostrar_situacao_ocorrencia(ocorrencia), 
            ocorrencia.codigo_viatura);
}

void cabecalho_viaturas(FILE *fp) {
    fprintf(fp, "Codigo;Tipo;Fabricante;Modelo;Ano Fabricacao;Valor;Situacao\n");
}

void cabecalho_ocorrencias(FILE *fp) {
   fprintf(fp, "Codigo;Tipo;Data;Declarante;Situacao;Codigo Viatura\n"); 
}

void listar_todas_viaturas(FILE *fp, no_viatura_t *no_viatura) {
    cabecalho_viaturas(fp);

    while(no_viatura){
        mostrar_dados_viatura(fp, no_viatura->viatura);
        no_viatura = no_viatura->prox;
    }
}

void listar_viaturas_ativas(FILE *fp, no_viatura_t *no_viatura) {
    cabecalho_viaturas(fp);

    while(no_viatura){
        if(no_viatura->viatura.ativa){
            mostrar_dados_viatura(fp, no_viatura->viatura);
        }
        no_viatura = no_viatura->prox;
    }
    
}

void listar_viaturas_modelo(FILE *fp, no_viatura_t *no_viatura, char *modelo) {
    cabecalho_viaturas(fp);

    while(no_viatura){
        if(!strcmp(no_viatura->viatura.modelo, modelo)){
            mostrar_dados_viatura(fp, no_viatura->viatura);
        }
        no_viatura = no_viatura->prox;
    }
}

void listar_todas_ocorrencias(FILE *fp, no_ocorrencia_t *no_ocorrencia) {
    cabecalho_ocorrencias(fp);

    while(no_ocorrencia){
        mostrar_dados_ocorrencia(fp, no_ocorrencia->ocorrencia);
        no_ocorrencia = no_ocorrencia->prox;
    }
    
}

void listar_ocorrencias_atendidas(FILE *fp, no_ocorrencia_t *no_ocorrencia) {
    cabecalho_ocorrencias(fp);

    while(no_ocorrencia){
        if(no_ocorrencia->ocorrencia.atendida){
            mostrar_dados_ocorrencia(fp, no_ocorrencia->ocorrencia);
        }
        no_ocorrencia = no_ocorrencia->prox;
    }
}

void listar_ocorrencias_pendentes(FILE *fp, no_ocorrencia_t *no_ocorrencia) {
    cabecalho_ocorrencias(fp);

    while(no_ocorrencia){
        if(!no_ocorrencia->ocorrencia.atendida){
            mostrar_dados_ocorrencia(fp, no_ocorrencia->ocorrencia);
        }
        no_ocorrencia = no_ocorrencia->prox;
    }
}

void listar_ocorrencias_tipo(FILE *fp, no_ocorrencia_t *no_ocorrencia, char *tipo) {
    cabecalho_ocorrencias(fp);

    while(no_ocorrencia){
        if(!strcmp(no_ocorrencia->ocorrencia.tipo, tipo)){
            mostrar_dados_ocorrencia(fp, no_ocorrencia->ocorrencia);
        }
        no_ocorrencia = no_ocorrencia->prox;
    }
}

void listar_atendimentos_viatura(FILE *fp, no_ocorrencia_t *no_ocorrencia, u_int codigo_viatura) {
    cabecalho_ocorrencias(fp);

    while(no_ocorrencia){
        if(no_ocorrencia->ocorrencia.atendida && no_ocorrencia->ocorrencia.codigo_viatura == codigo_viatura){
            mostrar_dados_ocorrencia(fp, no_ocorrencia->ocorrencia);
        }
        no_ocorrencia = no_ocorrencia->prox;
    }
}

void listar_atendimentos_tipo(FILE *fp, no_ocorrencia_t *no_ocorrencia, char *tipo) {
    cabecalho_ocorrencias(fp);

    while(no_ocorrencia){
        if(no_ocorrencia->ocorrencia.atendida && !strcmp(no_ocorrencia->ocorrencia.tipo, tipo)){
            mostrar_dados_ocorrencia(fp, no_ocorrencia->ocorrencia);
        }
        no_ocorrencia = no_ocorrencia->prox;
    }
}

void listar_atendimentos_data(FILE *fp, no_ocorrencia_t *no_ocorrencia, data_t limite_inferior, data_t limite_superior) {
    cabecalho_ocorrencias(fp);

    u_int data_limite_inferior = data_para_numero(limite_inferior);
    u_int data_limite_superior = data_para_numero(limite_superior);

    while(no_ocorrencia){
        u_int data_no = data_para_numero(no_ocorrencia->ocorrencia.data);

        if(data_no >= data_limite_inferior && data_no <= data_limite_superior && no_ocorrencia->ocorrencia.atendida){
            mostrar_dados_ocorrencia(fp, no_ocorrencia->ocorrencia);
        }
        no_ocorrencia = no_ocorrencia->prox;
    }
}