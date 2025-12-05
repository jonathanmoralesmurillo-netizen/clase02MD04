//
// Created by ESINF 2-004805 on 5/12/25.
//

#include "persona.h";

persona::persona(string residencia, string nombre)
    :residencia(residencia), nombre(nombre) {
}

persona::~persona() {
}

string persona::obtenerResidencia() {
    return residencia;
}

string persona::obtenerNombre() {
    return nombre;
}


