#include <iostream>

#include "Livro.h"
#include "Aluno.h"
#include "Professor.h"
#include "Emprestimo.h"

int main() {

    Livro livro1("Introdução à POO", "Carlos Silva", "123456");
    Livro livro2("Estruturas de Dados", "Maria Souza", "789101");

    Aluno aluno("João Silva", 1, "Ciência da Computação");
    Professor professor("Ana Costa", 2, "Informática");

    std::cout << "=== LIVROS CADASTRADOS ===\n" << std::endl;

    livro1.ExibirInformacoes();

    std::cout << std::endl;

    livro2.ExibirInformacoes();

    std::cout << "\n=== USUÁRIOS CADASTRADOS ===\n" << std::endl;

    std::cout << aluno.getNome()
              << " - "
              << aluno.ExibirTipoUsuario()
              << std::endl;

    std::cout << professor.getNome()
              << " - "
              << professor.ExibirTipoUsuario()
              << std::endl;

    std::cout << "\n=== EMPRÉSTIMO ===\n" << std::endl;

    if (livro1.Emprestar()) {

        std::cout << "Livro emprestado com sucesso!"
                  << std::endl;

        Emprestimo emprestimo1(
            &livro1,
            &aluno,
            "10/04/2026"
        );

        emprestimo1.ExibirResumoEmprestimo();

    } else {

        std::cout << "Livro indisponível para empréstimo!"
                  << std::endl;
    }

    std::cout << "\nTentando emprestar o mesmo livro novamente..."
              << std::endl;

    if (!livro1.Emprestar()) {
        std::cout << "Livro indisponível para empréstimo!"
                  << std::endl;
    }

    std::cout << "\n=== DEVOLUÇÃO ===\n" << std::endl;

    livro1.Devolver();

    std::cout << "Livro devolvido com sucesso!"
              << std::endl;

    std::cout << "\nDisponibilidade atual: "
              << (livro1.isDisponivel() ? "Disponível" : "Indisponível")
              << std::endl;

    return 0;
}
