#include "../include/Grafo.hpp"
#include <iostream>

int main() {

    //lendo as informações da entrada padrão
    int numVertices, numArestas;
    std::cin >> numVertices >> numArestas;
    Grafo relacoes(numVertices);

    for(int i = 0; i < numArestas; i++) {
        int duende1, duende2;
        std::cin >> duende1 >> duende2;
        relacoes.insereVizinho(duende1, duende2);
        relacoes.insereVizinho(duende2, duende1);
    }

    return 0;
}