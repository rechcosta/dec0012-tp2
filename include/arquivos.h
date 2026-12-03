#ifndef ARQUIVOS_H
#define ARQUIVOS_H

#include "tipos.h"
#include "conf.h"
#include <stdio.h>

//* salva as listas nos arquivos .bin

void salvar_dados_viaturas(no_viatura_t *no_viatura);
void salvar_dados_ocorrencias(no_ocorrencia_t *no_ocorrencia);

//* carrega os arquivos .bin nas listas

void ler_dados_viaturas(controle_viatura_t *controle);
void ler_dados_ocorrencias(controle_ocorrencia_t *controle);

//* abre e fecha a saida dos relatorios: tela (stdout) ou arquivo .csv

FILE *abrir_saida(int opcao);
void fechar_saida(FILE *fp);

//* exporta os dados para .html

void exportar_viaturas_html(no_viatura_t *no_viatura);
void exportar_ocorrencias_html(no_ocorrencia_t *no_ocorrencia);

#endif
