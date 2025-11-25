#ifndef GRAFO_HPP
#define GRAFO_HPP

#include "NoGrafo.hpp"

//TAD representativo de um grafo
class Grafo {
    public:
    int numeroVertices; //numero de vertices do grafo
    NoGrafo* vertices; //nos do grafo

    public:
    Grafo(int numeroVertices);
    ~Grafo();

    void setNumeroVizinhos(int idVertice, int numVizinhos);
    void insereVizinho(int idVertice, int idVizinho);
    int getNumeroVertices();
};

#endif