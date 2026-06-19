#ifndef ALUNO_H
#define ALUNO_H

#include "Usuario.h"

class Aluno : public Usuario {
private:
    std::string curso;

public:
    Aluno(std::string n, int i, std::string c);

    std::string ExibirTipoUsuario() override;
};

#endif
