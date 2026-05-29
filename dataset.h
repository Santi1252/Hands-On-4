#ifndef dataset_h
#define dataset_h

class dataset {
private:
    double data[50]; //Reserva lugares
    int n;

public:
    dataset();
    double* getData();
    int getSize();
    void printData();
};

#endif
