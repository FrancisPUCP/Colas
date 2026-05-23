//Fecha:  sábado 06 Setiembre 2025 
//Autor: Ana Roncal 

#ifndef COLA_COLA_H
#define COLA_COLA_H
#include "NodoCola.h"
struct Cola {
    struct NodoCola * inicio;
    struct NodoCola * fin;
    NodoCola *inicioPrioridad1;
    NodoCola *inicioPrioridad2;
    NodoCola *finPrioridad1;
    NodoCola *finPrioridad2;

    int longitud;
};
#endif //COLA_COLA_H