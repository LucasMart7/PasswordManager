#ifndef SENHA_H
#define SENHA_H

#include <string>

class Senha {
private:
    std::string site;
    std::string usuario;
    std::string senha;
    std::string pinAcesso;

public:
    // Construtores
    Senha();
    Senha(std::string s, std::string u, std::string p, std::string pin = "");
    
    // Getters
    std::string getSite() const;
    std::string getUsuario() const;
    std::string getSenha() const;
    std::string getPinAcesso() const;

    // Setters
    void setSite(std::string novo_site);
    void setUsuario(std::string novo_usuario);
    void setSenha(std::string nova_senha);
    void setPinAcesso(std::string novo_pin);

    // Métodos principais
    void cadastrar();
    bool verificarPin();
    void mostrar();
    void mostrarOculta();
    void mostrarResumo();
};

#endif