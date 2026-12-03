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


    //* inicialização das listas
    inicializar_lista_viaturas(&controle_viaturas);
    inicializar_lista_ocorrencias(&controle_ocorrencias);

    //* menus
    int op_menu_principal, op_menu_viaturas,
        op_menu_ocorrencias, op_menu_atendimentos,
        op_menu_exportacao, op_menu_saida;

    //* le os dados dos arquivos .bin
    ler_dados_viaturas(&controle_viaturas);
    ler_dados_ocorrencias(&controle_ocorrencias);

    u_int codigo_viatura;
    u_int codigo_ocorrencia;
    viatura_t viatura;
    ocorrencia_t ocorrencia;
    no_viatura_t *no_viatura = NULL;
    no_ocorrencia_t *no_ocorrencia = NULL;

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
                        // TODO: listar todas viaturas
                        break;
                    case 3:
                        // TODO: listar viaturas ativas
                        break;
                    case 4:
                        // TODO: listar viaturas por modelo
                        break;
                    case 5:
                        printf("Informe o codigo da viatura......: ");
                        scanf(" %u", &codigo_viatura);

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

                        printf("SUCESSO: baixa realizada.\n");
                        break;
                    case 6:
                        // TODO: consultar viatura
                        break;
                    case 7:
                        printf("Informe o codigo da viatura......: ");
                        scanf(" %u", &codigo_viatura);

                        no_viatura = buscar_viatura(controle_viaturas.primeiro, codigo_viatura);

                        if(!no_viatura){
                            printf("ERRO: Viatura nao encontrada!\n");
                            break;
                        }

                        char confirmacao;
                        printf("Deseja excluir a viatura e todas ocorrencias vinculadas? (s/n): ");
                        scanf(" %c", &confirmacao);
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
                        // TODO: listar todas as ocorrencias
                        break;
                    case 3:
                        // TODO: listar ocorrencias atendidas
                        break;
                    case 4:
                        // TODO: listar ocorrencias pendentes
                        break;
                    case 5:
                        // TODO: consultar ocorrencia por codigo
                        break;
                    case 6:
                        // TODO: consultar ocorrencia por tipo
                        break;
                    case 7: 
                        printf("Informe o codigo da ocorrencia......: ");
                        scanf(" %u", &codigo_ocorrencia);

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

            } while(op_menu_ocorrencias != 0);
            break;

        case 3:
            do{
                op_menu_atendimentos = menu_atendimentos();

                switch(op_menu_atendimentos){
                    case 1:
                        printf("Informe o codigo da ocorrencia......: ");
                        scanf(" %u", &codigo_ocorrencia);

                        printf("Informe o codigo da viatura......: ");
                        scanf(" %u", &codigo_viatura);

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

                        printf("SUCESSO: Ocorrencia cod:%u foi atendida pela viatura cod:%u.\n", no_ocorrencia->ocorrencia.codigo, no_ocorrencia->ocorrencia.codigo_viatura);
                        break;
                    case 2:
                        // TODO: listar atendimentos por viatura
                        break;
                    case 3:
                        // TODO: listar atendimentos por tipo
                        break;
                    case 4:
                        // TODO: listar atendimentos por intervalo de data
                        break;
                    case 0:
                        break;
                    default:
                        printf("ERRO: Opcao invalida!\n");
                }

            } while(op_menu_atendimentos != 0);
            break;

        case 4: 
            do{
                op_menu_exportacao = menu_exportacao();

                switch(op_menu_exportacao){
                    case 1:
                        // TODO: exportar viaturas
                        break;
                    case 2:
                        // TODO: exportar ocorrencias
                        break;
                    case 3:
                        // TODO: exportar tudo
                        break;
                    case 0:
                        break;
                    default:
                        printf("ERRO: Opcao invalida!\n");
                }

            } while(op_menu_exportacao != 0);
            break;
            
        case 0:
            break;

        default:
            printf("ERRO: Opcao invalida!\n");
        }

    } while(op_menu_principal != 0);

    //* salva os dados das listas encadeadas nos arquivos .bin
    salvar_dados_viaturas(controle_viaturas.primeiro);
    salvar_dados_ocorrencias(controle_ocorrencias.primeiro);

    //* apaga todos os nós alocados na heap, liberando para o SO
    liberar_lista_ocorrencias(&controle_ocorrencias);
    liberar_lista_viaturas(&controle_viaturas);

    return 0;
}
