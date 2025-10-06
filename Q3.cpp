#include <iostream>
#include <queue>
#include <string>
#include <vector>
#include <utility>

int main() {
    std::priority_queue<std::pair<int, std::string>, std::vector<std::pair<int, std::string>>, std::greater<std::pair<int, std::string>>> fila;

    for (int i = 1; i <= 5; ++i) {
        fila.push({1, "Alta " + std::to_string(i)});
    }

    for (int i = 1; i <= 5; ++i) {
        fila.push({2, "Média " + std::to_string(i)});
    }

    for (int i = 1; i <= 5; ++i) {
        fila.push({3, "Baixas " + std::to_string(i)});
    }

    std::cout << "Ordem de atendimento: " << std::endl;
    while (!fila.empty()) {
        std::pair<int, std::string> item = fila.top();
        fila.pop();
        std::cout << item.second << " (Prioridade: " << item.first << ")" << std::endl;
    }

    return 0;
}