#include "Livro.h"
#include <iostream>

Livro::Livro(std::string t, std::string a, std::string i) {
    titulo = t;
    autor = a;
    isbn = i;
    disponivel = true;
}

bool Livro::Emprestar() {
    if (disponivel) {
        disponivel = false;
        return true;
    }

    return false;
}

void Livro::Devolver() {
    disponivel = true;
}

void Livro::ExibirInformacoes() {
    std::cout << "Título: " << titulo << std::endl;
    std::cout << "Autor: " << autor << std::endl;
    std::cout << "ISBN: " << isbn << std::endl;
    std::cout << "Disponível: "
              << (disponivel ? "Sim" : "Não")
              << std::endl;
}

std::string Livro::getTitulo() {
    return titulo;
}

bool Livro::isDisponivel() {
    return disponivel;
}
