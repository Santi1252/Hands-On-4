#include <iostream>
#include "dataset.h"
#include "tabla.h"

using namespace std;

int main() {
    dataset ds;
    ds.printData();

    tablafrec ft;
    ft.calcular(ds);
    ft.imprimir();

    return 0;
}
