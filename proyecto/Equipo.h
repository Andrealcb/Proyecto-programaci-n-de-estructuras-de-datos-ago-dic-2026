#ifndef EQUIPO_H
#define EQUIPO_H

#include <string>

struct Equipo {
    std::string nombreEquipo;
    std::string reaccion;
    long long danoTotal;
    std::string miembros[4];

    bool operator>=(const Equipo& otro) const {
        return danoTotal >= otro.danoTotal;
    }
};

struct PersonajeInfo {
    std::string nombre;
    int estrellas;
};

#endif