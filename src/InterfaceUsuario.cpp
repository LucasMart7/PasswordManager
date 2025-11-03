#include "InterfaceUsuario.h"
#include <iostream>
#include <limits>
#include <string>

using namespace std;

// FUNÇÃO PARA LIMPAR TELA (simples e multiplataforma)
void InterfaceUsuario::limparTela() {
    #ifdef _WIN32
        system("cls");
    #else
        system("clear");
    #endif
}

// FUNÇÃO PARA PAUSAR E AGUARDAR ENTER
void InterfaceUsuario::aguardarEnter() {
    cout << "\nPressione Enter para continuar...";
    cin.ignore(numeric_limits<streamsize>::max(), '\n');
}

// Função para ler números inteiros
int InterfaceUsuario::lerInteiro() {
    int numero;
    cin >> numero;
    cin.ignore();
    return numero;
}

void InterfaceUsuario::exibirCabecalho(const string& titulo) {
    limparTela();
    cout << "\n=== " << titulo << " ===" << endl;
}