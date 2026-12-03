#ifndef TIPOS_H
#define TIPOS_H

#include <stdbool.h>

#define T_STR 100

typedef unsigned int u_int; // tipo inteiro sem sinal
typedef char string[T_STR];

//* definicao dos tipos de dados

typedef struct viatura {
    u_int codigo;
    string tipo; // carro ou moto
    string fabricante;
    string modelo;
    u_int ano_fabricacao;
    float valor;
    bool ativa; // ativa = true; baixada = false
} viatura_t;

typedef struct data {
    u_int dia;
    u_int mes;
    u_int ano;
} data_t;

typedef struct ocorrencia {
    u_int codigo;
    string tipo;
    data_t data;
    string declarante;
    bool atendida; // atendida = true; pendente = false
    u_int codigo_viatura;
} ocorrencia_t;

//* definicao dos nos da lista encadeada

typedef struct no_viatura {
    viatura_t viatura;
    struct no_viatura *prox;
} no_viatura_t;

typedef struct no_ocorrencia {
    ocorrencia_t ocorrencia;
    struct no_ocorrencia *prox;
} no_ocorrencia_t;

//* definicao dos controles (inicio da lista e proximo codigo)

typedef struct controle_viatura {
    no_viatura_t *primeiro;
    u_int prox_codigo;
} controle_viatura_t;

typedef struct controle_ocorrencia {
    no_ocorrencia_t *primeiro;
    u_int prox_codigo;
} controle_ocorrencia_t;

#endif
