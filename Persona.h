//
// Created by ESINF 2-004805 on 5/12/25.
//

#ifndef CLASE02MD04_PERSONA_H
#define CLASE02MD04_PERSONA_H

#pragma once
#include <iostream>
#include <string>
#include <sstream>
using namespace std;


class persona {
private:
    string residencia;
    string nombre;
public:
    persona(string, string);
    virtual ~persona();
    string obtenerResidencia();
    string obtenerNombre();
};



#endif //CLASE02MD04_PERSONA_H