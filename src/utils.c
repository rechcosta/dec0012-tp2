#include "../include/utils.h"
#include <string.h>
#include <ctype.h>

void formatar_minuscula(char *str) {
    for(int i = 0; i < strlen(str); i++){
        *(str+i) = tolower(*(str+i));
    }
}

void retirar_enter(char *str) {
    *(str+strlen(str)-1) = '\0';
}