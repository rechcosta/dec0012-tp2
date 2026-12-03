#include "../include/utils.h"
#include "../include/menus.h"
#include "../include/viaturas.h"
#include "../include/ocorrencias.h"
#include "../include/arquivos.h"
#include "../include/relatorios.h"
#include <stdio.h>
#include <ctype.h>

int main() {
    controle_viatura_t controle_viaturas;
    controle_ocorrencia_t controle_ocorrencias;

    //* inicializacao das listas
    inicializar_lista_viaturas(&controle_viaturas);
    inicializar_lista_ocorrencias(&controle_ocorrencias);

    //* opcoes escolhidas em cada menu
    int op_menu_principal, op_menu_viaturas,
        op_menu_ocorrencias, op_menu_atendimentos,
        op_menu_exportacao, op_menu_saida;

    //* carrega os arquivos .bin nas listas
    ler_dados_viaturas(&controle_viaturas);
    ler_dados_ocorrencias(&controle_ocorrencias);

    u_int codigo_viatura;
    u_int codigo_ocorrencia;
    string tipo;
    viatura_t viatura;
    ocorrencia_t ocorrencia;
    no_viatura_t *no_viatura = NULL;
    no_ocorrencia_t *no_ocorrencia = NULL;
    FILE *fp = NULL;

    do{
        op_menu_principal = menu_principal();

        switch(op_menu_principal){
            case 1:
                do{
                    op_menu_viaturas = menu_viaturas();

                    switch(op_menu_viaturas){
                        case 1:
                            viatura = criar_nova_viatura();

                            viatura.codigo = controle_viaturas.prox_codigo;
                            controle_viaturas.prox_codigo += 1;

                            no_viatura = criar_novo_no_viatura(viatura);
                            inserir_no_lista_viaturas(&controle_viaturas, no_viatura);

                            printf("SUCESSO: Viatura cadastrada com codigo: %u.\n", viatura.codigo);
                            break;
                        case 2:
                            op_menu_saida = menu_saida();

                            fp = abrir_saida(op_menu_saida);

                            if(!fp) break;

                            listar_todas_viaturas(fp, controle_viaturas.primeiro);

                            fechar_saida(fp);
                            break;
                        case 3:
                            op_menu_saida = menu_saida();

                            fp = abrir_saida(op_menu_saida);

                            if(!fp) break;

                            listar_viaturas_ativas(fp, controle_viaturas.primeiro);

                            fechar_saida(fp);
                            break;
                        case 4:
                            string modelo;
                            printf("Informe o modelo........................: ");
                            fgets(modelo, T_STR, stdin);
                            retirar_enter(modelo);
                            formatar_minuscula(modelo);

                            op_menu_saida = menu_saida();

                            fp = abrir_saida(op_menu_saida);

                            if(!fp) break;

                            listar_viaturas_modelo(fp, controle_viaturas.primeiro, modelo);

                            fechar_saida(fp);
                            break;
                        case 5:
                            printf("Informe o codigo da viatura.............: ");
                            scanf(" %u", &codigo_viatura);
                            getchar();

                            no_viatura = buscar_viatura(controle_viaturas.primeiro, codigo_viatura);

                            if(!no_viatura){
                                printf("ERRO: Viatura nao encontrada!\n");
                                break;
                            }
                            if(!no_viatura->viatura.ativa){
                                printf("ERRO: Viatura ja esta baixada!\n");
                                break;
                            }

                            dar_baixa_viatura(no_viatura);

                            printf("SUCESSO: Baixa realizada.\n");
                            break;
                        case 6:
                            printf("Informe o codigo da viatura.............: ");
                            scanf(" %u", &codigo_viatura);
                            getchar();

                            no_viatura = buscar_viatura(controle_viaturas.primeiro, codigo_viatura);

                            if(!no_viatura){
                                printf("ERRO: Viatura nao encontrada!\n");
                                break;
                            }

                            op_menu_saida = menu_saida();

                            fp = abrir_saida(op_menu_saida);

                            if(!fp) break;

                            cabecalho_viaturas(fp);
                            mostrar_dados_viatura(fp, no_viatura->viatura);

                            fechar_saida(fp);
                            break;
                        case 7:
                            printf("Informe o codigo da viatura.............: ");
                            scanf(" %u", &codigo_viatura);
                            getchar();

                            no_viatura = buscar_viatura(controle_viaturas.primeiro, codigo_viatura);

                            if(!no_viatura){
                                printf("ERRO: Viatura nao encontrada!\n");
                                break;
                            }

                            char confirmacao;
                            printf("Deseja excluir a viatura e todas ocorrencias vinculadas? (s/n): ");
                            scanf(" %c", &confirmacao);
                            getchar();
                            confirmacao = tolower(confirmacao);

                            if(confirmacao != 's'){
                                printf("AVISO: Exclusao cancelada!\n");
                                break;
                            }

                            remover_no_codigo_viatura_lista_ocorrencias(&controle_ocorrencias, codigo_viatura);
                            remover_no_lista_viaturas(&controle_viaturas, codigo_viatura);

                            printf("SUCESSO: Viatura e ocorrencias vinculadas removidas.\n");
                            break;
                        case 0:
                            break;
                        default:
                            printf("ERRO: Opcao invalida!\n");
                    }

                    if(op_menu_viaturas != 0){
                        pausar();
                    }

                } while(op_menu_viaturas != 0);
                break;

            case 2:
                do{
                    op_menu_ocorrencias = menu_ocorrencias();

                    switch(op_menu_ocorrencias){
                        case 1:
                            ocorrencia = criar_nova_ocorrencia();

                            ocorrencia.codigo = controle_ocorrencias.prox_codigo;
                            controle_ocorrencias.prox_codigo += 1;

                            no_ocorrencia = criar_novo_no_ocorrencia(ocorrencia);
                            inserir_no_lista_ocorrencias(&controle_ocorrencias, no_ocorrencia);

                            printf("SUCESSO: Ocorrencia cadastrada com codigo: %u.\n", ocorrencia.codigo);
                            break;
                        case 2:
                            op_menu_saida = menu_saida();

                            fp = abrir_saida(op_menu_saida);

                            if(!fp) break;

                            listar_todas_ocorrencias(fp, controle_ocorrencias.primeiro);

                            fechar_saida(fp);
                            break;
                        case 3:
                            op_menu_saida = menu_saida();

                            fp = abrir_saida(op_menu_saida);

                            if(!fp) break;

                            listar_ocorrencias_atendidas(fp, controle_ocorrencias.primeiro);

                            fechar_saida(fp);
                            break;
                        case 4:
                            op_menu_saida = menu_saida();

                            fp = abrir_saida(op_menu_saida);

                            if(!fp) break;

                            listar_ocorrencias_pendentes(fp, controle_ocorrencias.primeiro);

                            fechar_saida(fp);
                            break;
                        case 5:
                            printf("Informe o codigo da ocorrencia..........: ");
                            scanf(" %u", &codigo_ocorrencia);
                            getchar();

                            no_ocorrencia = buscar_ocorrencia(controle_ocorrencias.primeiro, codigo_ocorrencia);

                            if(!no_ocorrencia){
                                printf("ERRO: Ocorrencia nao encontrada!\n");
                                break;
                            }

                            op_menu_saida = menu_saida();

                            fp = abrir_saida(op_menu_saida);

                            if(!fp) break;

                            cabecalho_ocorrencias(fp);
                            mostrar_dados_ocorrencia(fp, no_ocorrencia->ocorrencia);

                            fechar_saida(fp);
                            break;
                        case 6:
                            printf("Informe o tipo..........................: ");
                            fgets(tipo, T_STR, stdin);
                            retirar_enter(tipo);
                            formatar_minuscula(tipo);

                            op_menu_saida = menu_saida();

                            fp = abrir_saida(op_menu_saida);

                            if(!fp) break;

                            listar_ocorrencias_tipo(fp, controle_ocorrencias.primeiro, tipo);

                            fechar_saida(fp);
                            break;
                        case 7:
                            printf("Informe o codigo da ocorrencia..........: ");
                            scanf(" %u", &codigo_ocorrencia);
                            getchar();

                            no_ocorrencia = buscar_ocorrencia(controle_ocorrencias.primeiro, codigo_ocorrencia);

                            if(!no_ocorrencia){
                                printf("ERRO: Ocorrencia nao encontrada!\n");
                                break;
                            }

                            remover_no_lista_ocorrencias(&controle_ocorrencias, codigo_ocorrencia);

                            printf("SUCESSO: Ocorrencia removida.\n");
                            break;
                        case 0:
                            break;
                        default:
                            printf("ERRO: Opcao invalida!\n");
                    }

                    if(op_menu_ocorrencias != 0){
                        pausar();
                    }

                } while(op_menu_ocorrencias != 0);
                break;

            case 3:
                do{
                    op_menu_atendimentos = menu_atendimentos();

                    switch(op_menu_atendimentos){
                        case 1:
                            printf("Informe o codigo da ocorrencia..........: ");
                            scanf(" %u", &codigo_ocorrencia);
                            getchar();

                            printf("Informe o codigo da viatura.............: ");
                            scanf(" %u", &codigo_viatura);
                            getchar();

                            no_ocorrencia = buscar_ocorrencia(controle_ocorrencias.primeiro, codigo_ocorrencia);
                            no_viatura = buscar_viatura(controle_viaturas.primeiro, codigo_viatura);

                            if(!no_viatura){
                                printf("ERRO: Viatura nao encontrada!\n");
                                break;
                            }
                            if(!no_viatura->viatura.ativa){
                                printf("ERRO: Viatura nao esta ativa!\n");
                                break;
                            }
                            if(!no_ocorrencia){
                                printf("ERRO: Ocorrencia nao encontrada!\n");
                                break;
                            }
                            if(no_ocorrencia->ocorrencia.atendida){
                                printf("ERRO: Ocorrencia ja esta atendida!\n");
                                break;
                            }

                            atender_ocorrencia(no_ocorrencia, codigo_viatura);

                            printf("SUCESSO: Ocorrencia codigo: %u foi atendida pela viatura codigo: %u.\n",
                                   no_ocorrencia->ocorrencia.codigo,
                                   no_ocorrencia->ocorrencia.codigo_viatura);
                            break;
                        case 2:
                            printf("Informe o codigo da viatura.............: ");
                            scanf(" %u", &codigo_viatura);
                            getchar();

                            no_viatura = buscar_viatura(controle_viaturas.primeiro, codigo_viatura);

                            if(!no_viatura){
                                printf("ERRO: Viatura nao encontrada!\n");
                                break;
                            }

                            op_menu_saida = menu_saida();

                            fp = abrir_saida(op_menu_saida);

                            if(!fp) break;

                            listar_atendimentos_viatura(fp, controle_ocorrencias.primeiro, codigo_viatura);

                            fechar_saida(fp);
                            break;
                        case 3:
                            printf("Informe o tipo..........................: ");
                            fgets(tipo, T_STR, stdin);
                            retirar_enter(tipo);
                            formatar_minuscula(tipo);

                            op_menu_saida = menu_saida();

                            fp = abrir_saida(op_menu_saida);

                            if(!fp) break;

                            listar_atendimentos_tipo(fp, controle_ocorrencias.primeiro, tipo);

                            fechar_saida(fp);
                            break;
                        case 4:
                            data_t limite_inferior, limite_superior;

                            printf("Informe a data inicial (dd/mm/aaaa).....: ");
                            scanf("%u/%u/%u", &limite_inferior.dia, &limite_inferior.mes, &limite_inferior.ano);
                            getchar();

                            printf("Informe a data final (dd/mm/aaaa).......: ");
                            scanf("%u/%u/%u", &limite_superior.dia, &limite_superior.mes, &limite_superior.ano);
                            getchar();

                            op_menu_saida = menu_saida();

                            fp = abrir_saida(op_menu_saida);

                            if(!fp) break;

                            listar_atendimentos_data(fp, controle_ocorrencias.primeiro, limite_inferior, limite_superior);

                            fechar_saida(fp);
                            break;
                        case 0:
                            break;
                        default:
                            printf("ERRO: Opcao invalida!\n");
                    }

                    if(op_menu_atendimentos != 0){
                        pausar();
                    }

                } while(op_menu_atendimentos != 0);
                break;

            case 4:
                do{
                    op_menu_exportacao = menu_exportacao();

                    switch(op_menu_exportacao){
                        case 1:
                            exportar_viaturas_html(controle_viaturas.primeiro);
                            break;
                        case 2:
                            exportar_ocorrencias_html(controle_ocorrencias.primeiro);
                            break;
                        case 3:
                            exportar_viaturas_html(controle_viaturas.primeiro);
                            exportar_ocorrencias_html(controle_ocorrencias.primeiro);
                            break;
                        case 0:
                            break;
                        default:
                            printf("ERRO: Opcao invalida!\n");
                    }

                    if(op_menu_exportacao != 0){
                        pausar();
                    }

                } while(op_menu_exportacao != 0);
                break;

            case 0:
                break;

            default:
                printf("ERRO: Opcao invalida!\n");
                pausar();
        }

    } while(op_menu_principal != 0);

    //* salva as listas encadeadas nos arquivos .bin
    salvar_dados_viaturas(controle_viaturas.primeiro);
    salvar_dados_ocorrencias(controle_ocorrencias.primeiro);

    //* libera a memoria de todos os nos alocados na heap
    liberar_lista_ocorrencias(&controle_ocorrencias);
    liberar_lista_viaturas(&controle_viaturas);

    return 0;
}
