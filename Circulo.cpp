//
// Created by Usuario on 4/17/2026.
//

#include "Circulo.h"

Circulo::Circulo(double r) {
    radio = r;
}

double Circulo::area() const {
    return 3.14*radio*radio;
}
