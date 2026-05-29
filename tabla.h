#ifndef tabla_h
#define tabla_h

#include "dataset.h"

class tablafrec{

    int clases;
    int limitesInferior[10];
    int limitesSuperior[10];
    int frecuencia[10];

public:
    void calcular(dataset ds);
    void imprimir();
};

#endif
