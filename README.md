# Sistema de Gerenciamento de Biblioteca

Projeto desenvolvido para a disciplina de **Programação Orientada a Objetos**, implementado em **C++** com separação de arquivos de cabeçalho (`.h`) e implementação (`.cpp`).

## Descrição

A bibliotecária Ana Maria precisa de um sistema básico para cadastrar livros, usuários (acadêmicos ou professores) e permitir o empréstimo de livros.

## Estrutura do Projeto

```
Biblioteca/
│
├── Livro.h / Livro.cpp
├── Usuario.h / Usuario.cpp
├── Aluno.h / Aluno.cpp
├── Professor.h / Professor.cpp
├── Emprestimo.h / Emprestimo.cpp
│
└── main.cpp
```

## Classes

| Classe | Descrição |
|---|---|
| `Livro` | Encapsula título, autor, ISBN e disponibilidade |
| `Usuario` | Classe abstrata base com `ExibirTipoUsuario()` virtual puro |
| `Aluno` | Herda `Usuario`, especializa com curso |
| `Professor` | Herda `Usuario`, especializa com departamento |
| `Emprestimo` | Composição com `Livro` e `Usuario`, registra datas |

## Conceitos de POO Aplicados

- **Encapsulamento** — atributos privados com acesso via métodos públicos
- **Herança** — `Aluno` e `Professor` herdam de `Usuario`
- **Polimorfismo** — `ExibirTipoUsuario()` sobrescrito em cada subclasse
- **Composição** — `Emprestimo` contém ponteiros para `Livro` e `Usuario`
- **Abstração** — `Usuario` é abstrata e não pode ser instanciada diretamente

## Como Compilar e Executar

```bash
g++ main.cpp Livro.cpp Usuario.cpp Aluno.cpp Professor.cpp Emprestimo.cpp -o biblioteca
./biblioteca
```

No Windows:

```bash
biblioteca.exe
```

## Saída Esperada

```
=== LIVROS CADASTRADOS ===

Título: Introdução à POO
Autor: Carlos Silva
ISBN: 123456
Disponível: Sim

=== EMPRÉSTIMO ===

Livro emprestado com sucesso!

Resumo do Empréstimo:
Livro: Introdução à POO
Usuário: João Silva (Aluno)
Data do Empréstimo: 10/04/2026
```

## Integrantes do Grupo

- Murilo
- Davi
- Felipe B
