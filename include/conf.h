#ifndef CONF_H
#define CONF_H

//* macros para os estados das viaturas

#define SITUACAO_ATIVA      "ATIVA"
#define SITUACAO_BAIXADA    "BAIXADA"

//* macros para os estados das ocorrencias

#define SITUACAO_ATENDIDA "ATENDIDA"
#define SITUACAO_PENDENTE "PENDENTE"

//* macros para os caminhos dos arquivos .bin

#define ARQ_VIATURAS    "./archives/bin/viaturas.bin"
#define ARQ_OCORRENCIAS "./archives/bin/ocorrencias.bin"

//* macros para os diretorios dos relatórios

#define DIR_CSV  "./archives/relatorios/csv/"
#define DIR_HTML "./archives/relatorios/html/"

#define VIATURAS_CSV     DIR_CSV
#define OCORRENCIAS_CSV  DIR_CSV

#define VIATURAS_HTML    DIR_HTML "viaturas.html"
#define OCORRENCIAS_HTML DIR_HTML "ocorrencias.html"

#endif
