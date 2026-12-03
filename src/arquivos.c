#include "../include/arquivos.h"
#include "../include/viaturas.h"
#include "../include/ocorrencias.h"
#include "../include/utils.h"
#include <stdlib.h>

void salvar_dados_viaturas(no_viatura_t *no_viatura) {
    FILE *fp = NULL;

    fp = fopen(ARQ_VIATURAS, "wb");

    if(!fp) return;

    while(no_viatura){
        fwrite(&no_viatura->viatura, sizeof(viatura_t), 1, fp);
        no_viatura = no_viatura->prox;
    }

    fclose(fp);
}

void salvar_dados_ocorrencias(no_ocorrencia_t *no_ocorrencia) {
    FILE *fp = NULL;

    fp = fopen(ARQ_OCORRENCIAS, "wb");

    if(!fp) return;

    while(no_ocorrencia){
        fwrite(&no_ocorrencia->ocorrencia, sizeof(ocorrencia_t), 1, fp);
        no_ocorrencia = no_ocorrencia->prox;
    }

    fclose(fp);
}

void ler_dados_viaturas(controle_viatura_t *controle) {
    FILE *fp = NULL;

    fp = fopen(ARQ_VIATURAS, "rb");

    if(!fp) return;

    u_int maior = 0;
    viatura_t viatura;
    no_viatura_t *no_viatura = NULL;
    no_viatura_t *ultimo = NULL;

    while(!feof(fp)){
        fread(&viatura, sizeof(viatura_t), 1, fp);

        if(!feof(fp)){
            no_viatura = criar_novo_no_viatura(viatura);

            if(!ultimo){
                controle->primeiro = no_viatura;
            } else {
                ultimo->prox = no_viatura;
            }

            ultimo = no_viatura;

            if(viatura.codigo > maior){
                maior = viatura.codigo;
            }
        }
    }

    controle->prox_codigo = maior+1;

    fclose(fp);
}

void ler_dados_ocorrencias(controle_ocorrencia_t *controle) {
    FILE *fp = NULL;

    fp = fopen(ARQ_OCORRENCIAS, "rb");

    if(!fp) return;

    u_int maior = 0;
    ocorrencia_t ocorrencia;
    no_ocorrencia_t *no_ocorrencia = NULL;
    no_ocorrencia_t *ultimo = NULL;

    while(!feof(fp)){
        fread(&ocorrencia, sizeof(ocorrencia_t), 1, fp);

        if(!feof(fp)){
            no_ocorrencia = criar_novo_no_ocorrencia(ocorrencia);

            if(!ultimo){
                controle->primeiro = no_ocorrencia;
            } else {
                ultimo->prox = no_ocorrencia;
            }

            ultimo = no_ocorrencia;

            if(ocorrencia.codigo > maior){
                maior = ocorrencia.codigo;
            }
        }
    }

    controle->prox_codigo = maior+1;

    fclose(fp);
}

FILE *abrir_saida(int opcao) {
    if(opcao == 1){
        return stdout;
    }
    if(opcao == 2){
        string nome, caminho;

        printf("Informe o nome do arquivo (sem .csv)....: ");
        fgets(nome, T_STR, stdin);
        retirar_enter(nome);

        sprintf(caminho, "%s%s.csv", DIR_CSV, nome);

        FILE *fp = fopen(caminho, "w");

        if(!fp){
            printf("ERRO: Nao foi possivel criar: %s!\n", caminho);
        }
        return fp;
    }

    printf("ERRO: Opcao invalida!\n");
    return NULL;
}

void fechar_saida(FILE *fp) {
    if(fp && fp != stdout){
        fclose(fp);
        printf("SUCESSO: Relatorio exportado.\n");
    }
}

void exportar_viaturas_html(no_viatura_t *no_viatura) {
    FILE *fp = NULL;

    fp = fopen(VIATURAS_HTML, "w");

    if(!fp){
        printf("ERRO: Nao foi possivel criar: %s!\n", VIATURAS_HTML);
        return;
    }

    fprintf(fp, "<html>\n");
    fprintf(fp, "<head><meta charset=\"UTF-8\"></head>\n");
    fprintf(fp, "<body>\n");
    fprintf(fp, "<table border=\"1\">\n");

    fprintf(fp, "<thead>\n");
    fprintf(fp, "<tr>");
    fprintf(fp, "<th>Codigo</th>");
    fprintf(fp, "<th>Tipo</th>");
    fprintf(fp, "<th>Fabricante</th>");
    fprintf(fp, "<th>Modelo</th>");
    fprintf(fp, "<th>Ano Fabricacao</th>");
    fprintf(fp, "<th>Valor</th>");
    fprintf(fp, "<th>Situacao</th>");
    fprintf(fp, "</tr>\n");
    fprintf(fp, "</thead>\n");

    fprintf(fp, "<tbody>\n");

    while(no_viatura){
        fprintf(fp, "<tr>");
        fprintf(fp, "<td>%u</td>", no_viatura->viatura.codigo);
        fprintf(fp, "<td>%s</td>", no_viatura->viatura.tipo);
        fprintf(fp, "<td>%s</td>", no_viatura->viatura.fabricante);
        fprintf(fp, "<td>%s</td>", no_viatura->viatura.modelo);
        fprintf(fp, "<td>%u</td>", no_viatura->viatura.ano_fabricacao);
        fprintf(fp, "<td>%.2f</td>", no_viatura->viatura.valor);
        fprintf(fp, "<td>%s</td>", mostrar_situacao_viatura(no_viatura->viatura));
        fprintf(fp, "</tr>\n");

        no_viatura = no_viatura->prox;
    }

    fprintf(fp, "</tbody>\n");
    fprintf(fp, "</table>\n");
    fprintf(fp, "</body>\n");
    fprintf(fp, "</html>\n");

    fclose(fp);

    printf("SUCESSO: Arquivo gerado: %s.\n", VIATURAS_HTML);
}

void exportar_ocorrencias_html(no_ocorrencia_t *no_ocorrencia) {
    FILE *fp = NULL;

    fp = fopen(OCORRENCIAS_HTML, "w");

    if(!fp){
        printf("ERRO: Nao foi possivel criar: %s!\n", OCORRENCIAS_HTML);
        return;
    }

    fprintf(fp, "<html>\n");
    fprintf(fp, "<head><meta charset=\"UTF-8\"></head>\n");
    fprintf(fp, "<body>\n");
    fprintf(fp, "<table border=\"1\">\n");

    fprintf(fp, "<thead>\n");
    fprintf(fp, "<tr>");
    fprintf(fp, "<th>Codigo</th>");
    fprintf(fp, "<th>Tipo</th>");
    fprintf(fp, "<th>Data</th>");
    fprintf(fp, "<th>Declarante</th>");
    fprintf(fp, "<th>Situacao</th>");
    fprintf(fp, "<th>Codigo Viatura</th>");
    fprintf(fp, "</tr>\n");
    fprintf(fp, "</thead>\n");

    fprintf(fp, "<tbody>\n");

    while(no_ocorrencia){
        fprintf(fp, "<tr>");
        fprintf(fp, "<td>%u</td>", no_ocorrencia->ocorrencia.codigo);
        fprintf(fp, "<td>%s</td>", no_ocorrencia->ocorrencia.tipo);
        fprintf(fp, "<td>%u/%u/%u</td>",
                no_ocorrencia->ocorrencia.data.dia,
                no_ocorrencia->ocorrencia.data.mes,
                no_ocorrencia->ocorrencia.data.ano);
        fprintf(fp, "<td>%s</td>", no_ocorrencia->ocorrencia.declarante);
        fprintf(fp, "<td>%s</td>", mostrar_situacao_ocorrencia(no_ocorrencia->ocorrencia));
        fprintf(fp, "<td>%u</td>", no_ocorrencia->ocorrencia.codigo_viatura);
        fprintf(fp, "</tr>\n");

        no_ocorrencia = no_ocorrencia->prox;
    }

    fprintf(fp, "</tbody>\n");
    fprintf(fp, "</table>\n");
    fprintf(fp, "</body>\n");
    fprintf(fp, "</html>\n");

    fclose(fp);

    printf("SUCESSO: Arquivo gerado: %s.\n", OCORRENCIAS_HTML);
}
