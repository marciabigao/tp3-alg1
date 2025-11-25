#ifndef NOLISTA_HPP
#define NOLISTA_HPP

//TAD representativo de um no da lista encadeada
class NoLista {
    public:
    int id; //identificador do no (identificador do armazem vizinho ou da rota)
    NoLista* proximo; //ponteiro para o proximo elemento da lista

    public:
    NoLista();

    friend class ListaEncadeada;
    friend class Grafo;
};

#endif