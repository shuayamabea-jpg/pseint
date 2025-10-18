#include <iostream>
#include <thread>
#include <chrono>

int main() {
    using namespace std::chrono_literals;

    std::string letra[] = {
        "Conto os dias para mim",
        "Com a mala arrumada",
        "Ja quase nao cabia",
        "A saudade acumulada",
        "Do azul, vejo o jardim",
        "Mesmo por tras da asa",
        "Mae, olha a janela",
        "Que eu 'tou a chegar a casa",
        "Que eu 'tou a chegar a casa",
        "Que eu 'tou a chegar a casa",
        "Que eu 'tou a chegar a casa",
        "Por mais que possa parecer",
        "Eu nunca vou pertencer aquela cidade",
        "O mar de gente, o sol diferente",
        "O monte de betao nao me provoca nada",
        "Nao me convoca casa",
        "Porque eu vim de longe",
        "Eu vim do meio do mar",
        "Do coracao do oceano",
        "Eu tenho a minha vida inteira",
        "O meu caminho eu faco a pensar em regressar",
        "A minha casa, e ilha, paz, Madeira",
        "Se eu te explicar, palavra a palavra",
        "Nunca vais entender a dor que me cala",
        "A solidão que assombra a hora da partida",
        "Carrego o sossego de poder voltar",
        "Mae, olha a janela que eu 'tou a chegar"
    };

    int lineas = sizeof(letra)/sizeof(letra[0]);

    for(int i = 0; i < lineas; ++i) {
        std::cout << letra[i] << std::endl;
        std::this_thread::sleep_for(2s); // pausa de 2 segundos entre cada línea
    }

    std::cout << "\n¡Fin de la letra!" << std::endl;

    return 0;
}
