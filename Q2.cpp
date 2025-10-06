#include <iostream>
#include <queue>
#include <string>
#include <vector>
#include <utility>

int main() {
    std::priority_queue<std::pair<int, std::string>, std::vector<std::pair<int, std::string>>, std::greater<std::pair<int, std::string>>> fila_prioridade;

    fila_prioridade.push({1, "Alta prioridade 1"});
    fila_prioridade.push({2, "Média prioridade 2"});
    fila_prioridade.push({3, "Baixa prioridade 3"});

    while (!fila_prioridade.empty()) {
        std::pair<int, std::string> item = fila_prioridade.top();
        fila_prioridade.pop();
        std::cout << "Atendendo: " << item.second << " (Prioridade: " << item.first << ")" << std::endl;
    }

    return 0;
}