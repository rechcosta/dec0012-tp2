#include "../include/ocorrencias.h"
#include "../include/utils.h"
#include <stdio.h>
#include <stdlib.h>

void inicializar_lista_ocorrencias(controle_ocorrencia_t *controle) {
    controle->primeiro = NULL;
    controle->prox_codigo = 1;
}

ocorrencia_t criar_nova_ocorrencia() {
    ocorrencia_t ocorrencia;

    printf("Tipo..................: ");
    fgets(ocorrencia.tipo, T_STR, stdin);
    retirar_enter(ocorrencia.tipo);
    formatar_minuscula(ocorrencia.tipo);

    printf("Data (dd/mm/aaaa).....: ");
    scanf("%u/%u/%u", &ocorrencia.data.dia,
          &ocorrencia.data.mes, &ocorrencia.data.ano);
    getchar();

    printf("Nome do declarante....: ");
    fgets(ocorrencia.declarante, T_STR, stdin);
    retirar_enter(ocorrencia.declarante);
    formatar_minuscula(ocorrencia.declarante);

    ocorrencia.atendida = false;
    ocorrencia.codigo_viatura = 0;

    return ocorrencia;
}

no_ocorrencia_t *criar_novo_no_ocorrencia(ocorrencia_t ocorrencia) {
    no_ocorrencia_t *novo_no = NULL;

    novo_no = malloc(sizeof(no_ocorrencia_t));

    novo_no->prox = NULL;
    novo_no->ocorrencia = ocorrencia;

    return novo_no;
}

void inserir_no_lista_ocorrencias(controle_ocorrencia_t *controle, no_ocorrencia_t *novo_no) {
    novo_no->prox = controle->primeiro;
    controle->primeiro = novo_no;
}

void remover_no_lista_ocorrencias(controle_ocorrencia_t *controle, u_int codigo) {
    no_ocorrencia_t *no_atual = controle->primeiro;
    no_ocorrencia_t *no_anterior = NULL;

    while(no_atual != NULL && no_atual->ocorrencia.codigo != codigo){
        no_anterior = no_atual;
        no_atual = no_atual->prox;
    }

    if(!no_atual) return;
    if(!no_anterior){
        controle->primeiro = no_atual->prox;
    } else {
        no_anterior->prox = no_atual->prox;
    }

    free(no_atual);
}

void remover_no_codigo_viatura_lista_ocorrencias(controle_ocorrencia_t *controle, u_int codigo_viatura) {
    no_ocorrencia_t *no_atual = controle->primeiro;
    no_ocorrencia_t *no_anterior = NULL;
    no_ocorrencia_t *no_proximo = NULL;

    while(no_atual != NULL){
        if(no_atual->ocorrencia.codigo_viatura == codigo_viatura){
            no_proximo = no_atual->prox;

            if(!no_anterior){
                controle->primeiro = no_atual->prox;
            } else {
                no_anterior->prox = no_atual->prox;
            }

            free(no_atual);
            no_atual = no_proximo;

        } else {
            no_anterior = no_atual;
            no_atual = no_atual->prox;
        }
    }
}

no_ocorrencia_t *buscar_ocorrencia(no_ocorrencia_t *lista, u_int codigo) {
    if(!lista) return NULL;
    if(lista->ocorrencia.codigo == codigo) return lista;

    lista = lista->prox;

    return buscar_ocorrencia(lista, codigo);
}

void liberar_lista_ocorrencias(controle_ocorrencia_t *controle) {
    if(!controle->primeiro) return;

    no_ocorrencia_t *no_atual = controle->primeiro;
    no_ocorrencia_t *no_proximo = NULL;

    while(no_atual != NULL){
        no_proximo = no_atual->prox;
        free(no_atual);
        no_atual = no_proximo;
    }

    controle->primeiro = NULL;
}

void atender_ocorrencia(no_ocorrencia_t *no_ocorrencia, u_int codigo_viatura) {
    no_ocorrencia->ocorrencia.codigo_viatura = codigo_viatura;
    no_ocorrencia->ocorrencia.atendida = true;
}
