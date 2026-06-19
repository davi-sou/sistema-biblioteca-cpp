#include "Usuario.h"

Usuario::Usuario(std::string n, int i) {
    nome = n;
    id = i;
}

std::string Usuario::getNome() {
    return nome;
}

Usuario::~Usuario() {
}
