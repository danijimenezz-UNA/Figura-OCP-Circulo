//
// Created by Usuario on 4/17/2026.
//

#ifndef UNTITLED_CIRCULO_H
#define UNTITLED_CIRCULO_H
#include "Figura.h"


class Circulo : public Figura{

    private:
    double radio;
    public:
    Circulo(double radio);
    double area() const override;

};


#endif //UNTITLED_CIRCULO_H