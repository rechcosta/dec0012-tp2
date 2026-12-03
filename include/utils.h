#ifndef UTILS_H
#define UTILS_H

#include "tipos.h"

void limpar_tela();
void pausar();
void formatar_minuscula(char *str);
void retirar_enter(char *str);
char *mostrar_situacao_viatura(viatura_t viatura);
char *mostrar_situacao_ocorrencia(ocorrencia_t ocorrencia);
u_int data_para_numero(data_t data);

#endif
