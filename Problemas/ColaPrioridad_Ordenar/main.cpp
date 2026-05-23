#include <iostream>
#include "Bibliotecas/funcionesCola.h"
#include "Bibliotecas/Cola.h"
int calcular_prioridad(int anio) {
    int anios=2024-anio;
    if (anios>=80) return 1;
    if (anios<10) return 2;
    else return 3;
}
void encolar_prioridad(Cola &cola,ElementoCola &elemento, int prioridad) {
    if (prioridad==1) { // insertamos hasta el fin de prioridad
        NodoCola *nuevo = new NodoCola{};
        nuevo->elemento=elemento;
        if (cola.finPrioridad1==nullptr) {
            cola.inicioPrioridad1=nuevo;
            cola.finPrioridad1=nuevo;
        }else {
            cola.finPrioridad1->siguiente=nuevo;
            cola.finPrioridad1=nuevo;
        }
    }else if (prioridad==2) {
        NodoCola *nuevo = new NodoCola{};
        nuevo->elemento=elemento;
        if (cola.finPrioridad2==nullptr) {
            cola.finPrioridad2=nuevo;
            cola.inicioPrioridad2=nuevo;
        }else {
            cola.finPrioridad2->siguiente=nuevo;
            cola.finPrioridad2=nuevo;
        }
    }
}
void    cargar_prioridad(Cola &cola) {

    int n=cola.longitud;
    ElementoCola elemento;
    for (int i=0;i<n;i++) {
        elemento = desencolar(cola);
        int prioridad=calcular_prioridad(elemento.año_nacimiento);
        if (prioridad==1) { // prioridad 1
            encolar_prioridad(cola,elemento,1);
        }else if (prioridad==2) {
            encolar_prioridad(cola,elemento,2);
        }else {
            encolar(cola,elemento);
        }
    }
    if (cola.inicioPrioridad1!=nullptr) { // significa que hay prioridad 1
        if (cola.inicioPrioridad2!=nullptr) { // significa que hay prioridad 2
            cola.finPrioridad1->siguiente=cola.inicioPrioridad2; // conectamos ambas
            if (cola.inicio!=nullptr) { // significa que hay prioridad3
                cola.finPrioridad2->siguiente=cola.inicio;
                cola.inicio=cola.inicioPrioridad1;
            }
        }
    }else { // significa que no hay prioridad 1
        if (cola.inicioPrioridad2!=nullptr) {
            cola.inicioPrioridad2->siguiente=cola.inicio;
            cola.inicio=cola.inicioPrioridad2;
        }
    }

}
int main() {
    struct Cola cola;
    construir(cola);
    encolar(cola, {30,05,1943,"BXQ778"});
    encolar(cola, {20,04,2014,"HRP112"});
    encolar(cola, {26,06,1975,"PRL625"});
    encolar(cola, {22,10,1949,"MKP157"});
    encolar(cola, {13,05,2020,"ARH749"});
    encolar(cola, {14,02,1930,"HRQ931"});



    cargar_prioridad(cola);

    imprimir(cola);

    return 0;
}


