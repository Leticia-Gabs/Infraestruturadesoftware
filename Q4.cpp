#include <iostream>
#include <queue>
#include <string>
#include <algorithm>

struct Processo {
    std::string id;
    int burst_time;
};

int main() {
    std::queue<Processo> processos;

    processos.push({"p1", 5});
    processos.push({"p2", 7});
    processos.push({"p3", 3});

    int quantum = 2;

    std::cout << "Simulação Round Robin: \n" << std::endl;

    while (!processos.empty()) {
        Processo processo_atual = processos.front();
        processos.pop();

        int tempo_executado = std::min(quantum, processo_atual.burst_time);
        processo_atual.burst_time -= tempo_executado;

        std::cout << processo_atual.id << " executou " << tempo_executado
                  << " unidades (restam " << processo_atual.burst_time << ")" << std::endl;

        if (processo_atual.burst_time > 0) {
            processos.push(processo_atual);
        }
    }

    std::cout << "\nTodos os processos foram concluídos." << std::endl;

    return 0;
}