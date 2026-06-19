#include "Professor.h"

Professor::Professor(std::string n, int i, std::string d)
    : Usuario(n, i) {

    departamento = d;
}

std::string Professor::ExibirTipoUsuario() {
    return "Professor";
}
