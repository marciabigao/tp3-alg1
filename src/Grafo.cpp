#include "../include/Grafo.hpp"
#include "../include/NoLista.hpp"
#include <iostream>

//construtor
Grafo::Grafo(int numeroVertices) {
    this->numeroVertices = numeroVertices;

    try {
        this->vertices = new NoGrafo[numeroVertices];
    } catch (const std::bad_alloc& e) {
        std::cerr << "Erro ao alocar memória para o vetor: " << e.what() << std::endl;
    }

    for(int i = 0; i < numeroVertices; i++) {
        vertices[i].idVertice = i + 1;
    }
}

//destrutor
Grafo::~Grafo() {
    delete[] vertices;
}

//atribui o numero de vizinhos de um determinado armazem
void Grafo::setNumeroVizinhos(int idVertice, int numVizinhos) {
    vertices[idVertice].numeroVizinhos = numVizinhos;
}

//adiciona um vizinho a lista de vizinhos de um determinado armazem
void Grafo::insereVizinho(int idVertice, int idVizinho) {
    vertices[idVertice].vizinhos->inserir(idVizinho);
}

//retorna numero de vertices do grafo
int Grafo::getNumeroVertices() {
    return this->numeroVertices;
}