#ifndef EMPRESTIMO_H
#define EMPRESTIMO_H

#include <string>
#include "Livro.h"
#include "Usuario.h"

class Emprestimo {
private:
    Livro* livro;
    Usuario* usuario;
    std::string dataEmprestimo;
    std::string dataDevolucao;

public:
    Emprestimo(
        Livro* l,
        Usuario* u,
        std::string dataE,
        std::string dataD = ""
    );

    void ExibirResumoEmprestimo();
};

#endif
