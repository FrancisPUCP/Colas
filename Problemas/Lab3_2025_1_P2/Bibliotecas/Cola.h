//Fecha:  sábado 06 Setiembre 2025 
//Autor: Ana Roncal 

#ifndef COLA_COLA_H
#define COLA_COLA_H
#include "NodoCola.h"
struct Cola {
    struct NodoCola * inicio;
    struct NodoCola * fin;
    struct NodoCola *inicio_prioridad1;
    struct NodoCola *fin_prioridad1;
    struct NodoCola *inicio_prioridad2;
    struct NodoCola *fin_prioridad2;
    int longitud;
};
#endif //COLA_COLA_H