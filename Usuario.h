#ifndef USUARIO_H
#define USUARIO_H

#include <string>

class Usuario {
protected:
    std::string nome;
    int id;

public:
    Usuario(std::string n, int i);

    virtual std::string ExibirTipoUsuario() = 0;

    std::string getNome();

    virtual ~Usuario();
};

#endif
