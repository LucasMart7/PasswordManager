#include "Senha.h"
#include <iostream>
#include <string>

using namespace std;

// Construtores
Senha::Senha() : site(""), usuario(""), senha(""), pinAcesso("") {}

Senha::Senha(string s, string u, string p, string pin) : 
    site(s), usuario(u), senha(p), pinAcesso(pin) {}

// Getters
string Senha::getSite() const { return site; }
string Senha::getUsuario() const { return usuario; }
string Senha::getSenha() const { return senha; }
string Senha::getPinAcesso() const { return pinAcesso; }

// Setters
void Senha::setSite(string novo_site) { site = novo_site; }
void Senha::setUsuario(string novo_usuario) { usuario = novo_usuario; }
void Senha::setSenha(string nova_senha) { senha = nova_senha; }
void Senha::setPinAcesso(string novo_pin) { pinAcesso = novo_pin; }

// Método para cadastrar com PIN
void Senha::cadastrar() {
    cout << "Digite o site: ";
    getline(cin, site);
    
    cout << "Digite o usuario: ";
    getline(cin, usuario);
    
    cout << "Digite a senha: ";
    getline(cin, senha);
    
    cout << "Crie um PIN de 4 digitos para proteger esta senha: ";
    getline(cin, pinAcesso);
    
    // Validação básica do PIN
    while(pinAcesso.length() != 4) {
        cout << "PIN deve ter exatamente 4 digitos. Tente novamente: ";
        getline(cin, pinAcesso);
    }
}

// Método para verificar PIN
bool Senha::verificarPin() {
    string pinDigitado;
    cout << "Digite o PIN para visualizar esta senha: ";
    getline(cin, pinDigitado);
    
    return (pinDigitado == pinAcesso);
}

// Método para mostrar COM VERIFICAÇÃO DE PIN
void Senha::mostrar() {
    if(verificarPin()) {
        cout << "\n=== Senha (ACESSO PERMITIDO) ===\n";
        cout << "Site: " << site << endl;
        cout << "Usuario: " << usuario << endl;
        cout << "Senha: " << senha << endl;
    } else {
        cout << "\n=== ACESSO NEGADO ===\n";
        cout << "PIN incorreto!\n";
    }
}

// Método para mostrar oculta (sem PIN)
void Senha::mostrarOculta() {
    cout << "\n=== Senha (Oculta) ===\n";
    cout << "Site: " << site << endl;
    cout << "Usuario: " << usuario << endl;
    
    string senhaOculta(senha.length(), '*');
    cout << "Senha: " << senhaOculta << endl;
}

// Método para mostrar apenas informações básicas (sem senha)
void Senha::mostrarResumo() {
    cout << "Site: " << site << " | Usuario: " << usuario << endl;
}