#ifndef GERENCIADOR_ARQUIVO_H
#define GERENCIADOR_ARQUIVO_H

#include "Senha.h"
#include <vector>
#include <string>

class GerenciadorArquivo {
public:
    static void salvarSenhas(const std::vector<Senha>& senhas);
    static std::vector<Senha> carregarSenhas();
};

#endif