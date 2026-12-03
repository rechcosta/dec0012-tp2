#ifndef VIATURAS_H
#define VIATURAS_H

#include "tipos.h"

void inicializar_lista_viaturas(controle_viatura_t *controle);
viatura_t criar_nova_viatura();
no_viatura_t *criar_novo_no_viatura(viatura_t viatura);
void inserir_no_lista_viaturas(controle_viatura_t *controle, no_viatura_t *novo_no);
void remover_no_lista_viaturas(controle_viatura_t *controle, u_int codigo);
no_viatura_t *buscar_viatura(no_viatura_t *lista, u_int codigo);
void liberar_lista_viaturas(controle_viatura_t *controle);
void dar_baixa_viatura(no_viatura_t *no_viatura);

#endif
