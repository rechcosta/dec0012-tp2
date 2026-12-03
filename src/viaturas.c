#include "../include/viaturas.h"
#include "../include/utils.h"
#include <stdio.h>
#include <stdlib.h>

void inicializar_lista_viaturas(controle_viatura_t *controle) {
    controle->primeiro = NULL;
    controle->prox_codigo = 1;
}

viatura_t criar_nova_viatura() {
    viatura_t viatura;

    printf("Tipo (carro/moto).....: ");
    fgets(viatura.tipo, T_STR, stdin);
    retirar_enter(viatura.tipo);
    formatar_minuscula(viatura.tipo);

    printf("Fabricante............: ");
    fgets(viatura.fabricante, T_STR, stdin);
    retirar_enter(viatura.fabricante);
    formatar_minuscula(viatura.fabricante);

    printf("Modelo................: ");
    fgets(viatura.modelo, T_STR, stdin);
    retirar_enter(viatura.modelo);
    formatar_minuscula(viatura.modelo);

    printf("Ano de fabricacao.....: ");
    scanf(" %u", &viatura.ano_fabricacao);
    getchar();

    printf("Valor.................: ");
    scanf(" %f", &viatura.valor);
    getchar();

    viatura.ativa = true;

    return viatura;
}

no_viatura_t *criar_novo_no_viatura(viatura_t viatura) {
    no_viatura_t *novo_no = NULL;

    novo_no = malloc(sizeof(no_viatura_t));

    novo_no->prox = NULL;
    novo_no->viatura = viatura;

    return novo_no;
}

void inserir_no_lista_viaturas(controle_viatura_t *controle, no_viatura_t *novo_no) {
    novo_no->prox = controle->primeiro; 
    controle->primeiro = novo_no;
}

void remover_no_lista_viaturas(controle_viatura_t *controle, u_int codigo) {
    no_viatura_t *no_atual = controle->primeiro;
    no_viatura_t *no_anterior = NULL;

    while(no_atual != NULL && no_atual->viatura.codigo != codigo){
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

no_viatura_t *buscar_viatura(no_viatura_t *lista, u_int codigo) {
    if(!lista) return NULL;
    if(lista->viatura.codigo == codigo) return lista;

    lista = lista->prox;

    return buscar_viatura(lista, codigo);
}

void liberar_lista_viaturas(controle_viatura_t *controle) {
    if(!controle->primeiro) return;

    no_viatura_t *no_atual = controle->primeiro;
    no_viatura_t *no_proximo = NULL;

    while(no_atual != NULL){
        no_proximo = no_atual->prox;
        free(no_atual);
        no_atual = no_proximo;
    }

    controle->primeiro = NULL;
}

void dar_baixa_viatura(no_viatura_t *no_viatura) {
    no_viatura->viatura.ativa = false;
}