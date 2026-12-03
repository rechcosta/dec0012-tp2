#include "../include/utils.h"
#include "../include/conf.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>

void limpar_tela() {
    system("clear");
}

void pausar() {
    printf("\nPressione Enter para continuar...");
    getchar();
}

void formatar_minuscula(char *str) {
    for(int i = 0; i < strlen(str); i++){
        *(str+i) = tolower(*(str+i));
    }
}

void retirar_enter(char *str) {
    *(str+strlen(str)-1) = '\0';
}

char *mostrar_situacao_viatura(viatura_t viatura) {
    if(viatura.ativa){
        return SITUACAO_ATIVA;
    }
    return SITUACAO_BAIXADA;
}

char *mostrar_situacao_ocorrencia(ocorrencia_t ocorrencia) {
    if(ocorrencia.atendida){
        return SITUACAO_ATENDIDA;
    }
    return SITUACAO_PENDENTE;
}

u_int data_para_numero(data_t data) {
    return data.ano * 10000 + data.mes * 100 + data.dia;
}
