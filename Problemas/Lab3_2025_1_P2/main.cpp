#include <iostream>
#include "Bibliotecas/funcionesCola.h"
#include "Bibliotecas/Cola.h"
#include <iomanip>
using namespace std;
int main() {

    Cola cola;
    construir(cola);
    encolar(cola,{"L001","Cien Años de Soledad",200,400 });
    encolar(cola,{"L002","1984",600,5000 });
    encolar(cola,{"L003","El Principito",120,7500 });
    encolar(cola,{"L004","Harry Potter",1200,12000 });
    encolar(cola,{"L005","Sapiens",350,1000 });
    encolar(cola,{"L006","Don Quijote",400,780 });
    encolar(cola,{"L007","Fahrenheit 451",250,4500 });
    encolar(cola,{"L008","Orgullo y Prejuicio",678,23000 });





    imprimir(cola);

    return 0;
}
