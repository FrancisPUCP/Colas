#include <iostream>
#include "Bibliotecas/funcionesCola.h"
#include "Bibliotecas/Cola.h"
#include <iomanip>
using namespace std;
void ordena_cola_iterativa(Cola &cola) {
    int k=0; // elementos que ya no debemos ordenar
    ElementoCola mayor,aux;
    int n=cola.longitud;
    for(int i=0;i<n;i++) {
        mayor=desencolar(cola);
        for(int j=0;j< n - k - 1;j++) {
            aux=desencolar(cola);
            if (aux.codigo<mayor.codigo) { // si el auxiliar es menor solo lo encolo y mayor se mantiene
                encolar(cola,aux);
            }else {
                encolar(cola,mayor); // aux es mayor o gial, entonces el antiguo mayor se encola y aux pasa a ser el mayor
                mayor=aux;
            }
        }
        encolar(cola,mayor);
        // aca debemos mover los que ya estan ordenados en la parte final
        for(int m=0;m<k;m++) { // al
            aux=desencolar(cola);
            encolar(cola,aux);
        }
        k++;
    }
}


int main() {
    struct Cola cola;
    construir(cola);
    encolar(cola,{0});
    encolar(cola,{4});
    encolar(cola,{2});
    encolar(cola,{7});
    encolar (cola,{1});
    encolar(cola,{10});
    ordena_cola_iterativa(cola);
    imprimir(cola);

    return 0;
}
