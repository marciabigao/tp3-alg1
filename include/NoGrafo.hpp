#ifndef NOGRAFO_HPP
#define NOGRAFO_HPP

#include "ListaEncadeada.hpp"

//TAD representativo do grafo
class NoGrafo {
    public:
    int idVertice; //vértice que o nó representa
    int numeroVizinhos; //numero de outros vertices ao qual esta conectado
    ListaEncadeada* vizinhos; //lista encadeada representativa dos vizinhos (estrutura do grafo)

    public:
    NoGrafo();
    ~NoGrafo();

    friend class Grafo;
};

#endif