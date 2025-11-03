#ifndef INTERFACE_USUARIO_H
#define INTERFACE_USUARIO_H

#include <string>

class InterfaceUsuario {
public:
    static void limparTela();
    static void aguardarEnter();
    static int lerInteiro();
    static void exibirCabecalho(const std::string& titulo);
};

#endif