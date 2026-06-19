#include "Emprestimo.h"
#include <iostream>

Emprestimo::Emprestimo(
    Livro* l,
    Usuario* u,
    std::string dataE,
    std::string dataD
) {
    livro = l;
    usuario = u;
    dataEmprestimo = dataE;
    dataDevolucao = dataD;
}

void Emprestimo::ExibirResumoEmprestimo() {
    std::cout << "\nResumo do Empréstimo:" << std::endl;
    std::cout << "Livro: " << livro->getTitulo() << std::endl;

    std::cout << "Usuário: "
              << usuario->getNome()
              << " (" << usuario->ExibirTipoUsuario() << ")"
              << std::endl;

    std::cout << "Data do Empréstimo: "
              << dataEmprestimo << std::endl;

    if (dataDevolucao != "") {
        std::cout << "Data de Devolução: "
                  << dataDevolucao << std::endl;
    }
}
