#include "tabla.h"
#include <iostream>
#include <iomanip>

using namespace std;

void tablafrec::calcular(dataset ds) {
    double* datos = ds.getData();
    int n = ds.getSize();

    double dmin = datos[0]; //Buscar el número más pequeño y el más grande
    double dmax = datos[0];
    for(int i = 0; i < n; i++) {
        if(datos[i] < dmin) dmin = datos[i];
        if(datos[i] > dmax) dmax = datos[i];
    }
    clases = 6;

    int rango = dmax - dmin; // Amplitud = (Máximo - Mínimo) / Número de clases
    int amplitud = (rango / clases) + 1;

    int inferiorActual = dmin; //Llenar los limites
    for (int i = 0; i < clases; i++) {
        limitesInferior[i] = inferiorActual;
        limitesSuperior[i] = inferiorActual + (amplitud - 1);

        inferiorActual = inferiorActual + amplitud;

        frecuencia[i] = 0;
    }

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < clases; j++) {
            if (datos[i] >= limitesInferior[j] && datos[i] <= limitesSuperior[j]) {
                frecuencia[j]++;
                break;
            }
        }
    }
}

void tablafrec::imprimir() {

    int total = 0;
    for (int i = 0; i < clases; i++) { //Suma todas las frecuencias
        total += frecuencia[i];
    }

    int Fa = 0;
    double Fra = 0;

    cout << "\nTABLA DE FRECUENCIAS\n\n";

    cout << "Clase  LimiteClase   f     Xc   Fa  fr     fra    %\n";

    for (int i = 0; i < clases; i++) {

        double Xc = (limitesInferior[i] + limitesSuperior[i]) / 2.0; //Calcula el punto medio
        Fa += frecuencia[i]; //Suma con el anterior para la frecuencia acumulada

        double fr = (double)frecuencia[i] / total;   //Frecuencia relativa (Frecuencia de la calse / total datos)
        Fra += fr;  //Frecuencia relativa acumulada (frecuencia acumulada + frecuencia relativa)
        double porcentaje = fr * 100; //Porcentaje

        cout << fixed << setprecision(2); //Dos decimales

        cout << i + 1 << "      "
            << limitesInferior[i] << "-" << limitesSuperior[i] << "        "
            << frecuencia[i] << "   "
            << Xc << "   "
            << Fa << "   "
            << fr << "   "
            << Fra << "   "
            << porcentaje << "%\n";
    }

    cout << "\nTOTAL n = " << total << endl;
}
