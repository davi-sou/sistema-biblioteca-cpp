#include "Aluno.h"

Aluno::Aluno(std::string n, int i, std::string c)
    : Usuario(n, i) {

    curso = c;
}

std::string Aluno::ExibirTipoUsuario() {
    return "Aluno";
}
