#ifndef RELATORIOS_H
#define RELATORIOS_H

#include "tipos.h"
#include <stdio.h>

//* mostrar dados

void mostrar_dados_viatura(FILE *fp, viatura_t viatura);
void mostrar_dados_ocorrencia(FILE *fp, ocorrencia_t ocorrencia);

//* cabeçalhos
void cabecalho_viaturas(FILE *fp);
void cabecalho_ocorrencias(FILE *fp);

//* relatórios de viatura

void listar_todas_viaturas(FILE *fp, no_viatura_t *no_viatura);
void listar_viaturas_ativas(FILE *fp, no_viatura_t *no_viatura);
void listar_viaturas_modelo(FILE *fp, no_viatura_t *no_viatura, char *modelo);

//* relatórios de ocorrencia

void listar_todas_ocorrencias(FILE *fp, no_ocorrencia_t *no_ocorrencia);
void listar_ocorrencias_atendidas(FILE *fp, no_ocorrencia_t *no_ocorrencia);
void listar_ocorrencias_pendentes(FILE *fp, no_ocorrencia_t *no_ocorrencia);
void listar_ocorrencias_tipo(FILE *fp, no_ocorrencia_t *no_ocorrencia, char *tipo);

//* relatórios de atendimento

void listar_atendimentos_viatura(FILE *fp, no_ocorrencia_t *no_ocorrencia, u_int codigo_viatura);
void listar_atendimentos_tipo(FILE *fp, no_ocorrencia_t *no_ocorrencia, char *tipo);
void listar_atendimentos_data(FILE *fp, no_ocorrencia_t *no_ocorrencia, data_t limite_inferior, data_t limite_superior);

#endif
