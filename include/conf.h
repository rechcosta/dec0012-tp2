#ifndef CONF_H
#define CONF_H

//* textos da situacao das viaturas

#define SITUACAO_ATIVA      "ATIVA"
#define SITUACAO_BAIXADA    "BAIXADA"

//* textos da situacao das ocorrencias

#define SITUACAO_ATENDIDA "ATENDIDA"
#define SITUACAO_PENDENTE "PENDENTE"

//* caminhos dos arquivos .bin

#define ARQ_VIATURAS    "./archives/bin/viaturas.bin"
#define ARQ_OCORRENCIAS "./archives/bin/ocorrencias.bin"

//* diretorios e arquivos dos relatorios

#define DIR_CSV  "./archives/relatorios/csv/"
#define DIR_HTML "./archives/relatorios/html/" 

#define VIATURAS_HTML    DIR_HTML "viaturas.html"
#define OCORRENCIAS_HTML DIR_HTML "ocorrencias.html"

#endif
