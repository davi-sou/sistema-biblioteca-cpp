#ifndef LIVRO_H
#define LIVRO_H

#include <string>

class Livro {
private:
    std::string titulo;
    std::string autor;
    std::string isbn;
    bool disponivel;

public:
    Livro(std::string t, std::string a, std::string i);

    bool Emprestar();
    void Devolver();
    void ExibirInformacoes();

    std::string getTitulo();
    bool isDisponivel();
};

#endif
