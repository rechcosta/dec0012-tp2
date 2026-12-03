#ifndef OCORRENCIAS_H
#define OCORRENCIAS_H

#include "tipos.h"

void inicializar_lista_ocorrencias(controle_ocorrencia_t *controle);
ocorrencia_t criar_nova_ocorrencia();
no_ocorrencia_t *criar_novo_no_ocorrencia(ocorrencia_t ocorrencia);
void inserir_no_lista_ocorrencias(controle_ocorrencia_t *controle, no_ocorrencia_t *novo_no);
void remover_no_lista_ocorrencias(controle_ocorrencia_t *controle, u_int codigo);
void remover_no_codigo_viatura_lista_ocorrencias(controle_ocorrencia_t *controle, u_int codigo_viatura);
no_ocorrencia_t *buscar_ocorrencia(no_ocorrencia_t *lista, u_int codigo);
void liberar_lista_ocorrencias(controle_ocorrencia_t *controle);
void atender_ocorrencia(no_ocorrencia_t *no_ocorrencia, u_int codigo_viatura);

#endif
