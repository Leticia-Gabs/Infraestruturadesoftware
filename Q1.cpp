#include <iostream>
#include <queue>
#include <string>

void printQueue(std::queue<std::string> q) {
    while(!q.empty()) {
        std::cout << q.front() << " ";
        q.pop();
    }
}

int main() {
    std::queue<std::string> fila;

    fila.push("Pessoa 1");
    fila.push("Pessoa 2");
    fila.push("Pessoa 3");

    std::cout << "Fila atual: ";
    printQueue(fila);
    std::cout << std::endl;

    std::string pessoa_atendida = fila.front();
    fila.pop();
    std::cout << "Atendendo: " << pessoa_atendida << std::endl;

    std::cout << "Fila após atendimento: ";
    printQueue(fila);
    std::cout << std::endl;

    return 0;
}