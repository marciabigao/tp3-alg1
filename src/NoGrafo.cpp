#include "../include/NoGrafo.hpp"
#include <iostream>

//construtor
NoGrafo::NoGrafo() {
    this->idVertice = -1;
    this->numeroVizinhos = 0;

    try {
        this->vizinhos = new ListaEncadeada();
    } catch (const std::bad_alloc& e) {
        std::cerr << "Erro ao alocar memória para o vetor: " << e.what() << std::endl;
    }
}

//destrutor
NoGrafo::~NoGrafo() {
    delete vizinhos;
}