GCC = gcc
LIMPAR = rm -f
CRIAR = mkdir -p
SRC = ./src/
INCLUDE = ./include/
OBJETOS = ./objs/
ARQUIVOS = ./archives/
BIN = bin/
RELATORIOS = relatorios/
CSV = csv/
HTML = html/
EXECUTAVEL = tp2

all: adicionar $(SRC)main.c menus.o viaturas.o ocorrencias.o utils.o arquivos.o relatorios.o
	$(GCC) $(SRC)main.c \
	$(OBJETOS)menus.o \
	$(OBJETOS)viaturas.o \
	$(OBJETOS)ocorrencias.o \
	$(OBJETOS)utils.o \
	$(OBJETOS)arquivos.o \
	$(OBJETOS)relatorios.o \
	-o $(EXECUTAVEL)

menus.o: $(SRC)menus.c $(INCLUDE)menus.h
	$(GCC) -c $(SRC)menus.c -o $(OBJETOS)menus.o

viaturas.o: $(SRC)viaturas.c $(INCLUDE)viaturas.h
	$(GCC) -c $(SRC)viaturas.c -o $(OBJETOS)viaturas.o

ocorrencias.o: $(SRC)ocorrencias.c $(INCLUDE)ocorrencias.h
	$(GCC) -c $(SRC)ocorrencias.c -o $(OBJETOS)ocorrencias.o

utils.o: $(SRC)utils.c $(INCLUDE)utils.h
	$(GCC) -c $(SRC)utils.c -o $(OBJETOS)utils.o

arquivos.o: $(SRC)arquivos.c $(INCLUDE)arquivos.h
	$(GCC) -c $(SRC)arquivos.c -o $(OBJETOS)arquivos.o

relatorios.o: $(SRC)relatorios.c $(INCLUDE)relatorios.h
	$(GCC) -c $(SRC)relatorios.c -o $(OBJETOS)relatorios.o

remover:
	$(LIMPAR) $(OBJETOS)*

adicionar:
	$(CRIAR) $(OBJETOS) \
	$(ARQUIVOS)$(BIN) \
	$(ARQUIVOS)$(RELATORIOS)$(CSV) \
	$(ARQUIVOS)$(RELATORIOS)$(HTML)
