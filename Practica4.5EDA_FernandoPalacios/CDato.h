//
// Created by danep on 05/05/2026.
//

#ifndef PRACTICA4_5EDA_FERNANDOPALACIOS_CDATO_H
#define PRACTICA4_5EDA_FERNANDOPALACIOS_CDATO_H


class CDato {
private:
    int n;
    public:
    CDato():n(0){}
    CDato(int valor):n(valor){}

    int getN(){return n;}
    void setN(int valor){n=valor;}
};


#endif //PRACTICA4_5EDA_FERNANDOPALACIOS_CDATO_H