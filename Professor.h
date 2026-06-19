#ifndef PROFESSOR_H
#define PROFESSOR_H

#include "Usuario.h"

class Professor : public Usuario {
private:
    std::string departamento;

public:
    Professor(std::string n, int i, std::string d);

    std::string ExibirTipoUsuario() override;
};

#endif
