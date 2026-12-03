#ifndef ARQUIVOS_H
#define ARQUIVOS_H

#include "tipos.h"
#include "conf.h"
#include <stdio.h>

void salvar_dados_viaturas(no_viatura_t *no_viatura);
void salvar_dados_ocorrencias(no_ocorrencia_t *no_ocorrencia);

void ler_dados_viaturas(controle_viatura_t *controle);
void ler_dados_ocorrencias(controle_ocorrencia_t *controle);

FILE *abrir_saida(int opcao);
void fechar_saida(FILE *fp);

#endif
