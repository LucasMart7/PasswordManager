#include "GerenciadorArquivo.h"
#include <fstream>
#include <vector>

using namespace std;

// Salvar em arquivo
void GerenciadorArquivo::salvarSenhas(const vector<Senha>& senhas) {
    ofstream arquivo("senhas.txt");
    for(int i = 0; i < senhas.size(); i++) {
        arquivo << senhas[i].getSite() << "," 
                << senhas[i].getUsuario() << "," 
                << senhas[i].getSenha() << ","
                << senhas[i].getPinAcesso() << endl;
    }
    arquivo.close();
}

// Carregar do arquivo
vector<Senha> GerenciadorArquivo::carregarSenhas() {
    vector<Senha> senhas;
    ifstream arquivo("senhas.txt");
    
    if (!arquivo) {
        return senhas;
    }
    
    string linha;
    while(getline(arquivo, linha)) {
        size_t pos1 = linha.find(",");
        size_t pos2 = linha.find(",", pos1+1);
        size_t pos3 = linha.find(",", pos2+1);
        
        if (pos1 != string::npos && pos2 != string::npos && pos3 != string::npos) {
            string site = linha.substr(0, pos1);
            string usuario = linha.substr(pos1+1, pos2-pos1-1);
            string senha = linha.substr(pos2+1, pos3-pos2-1);
            string pin = linha.substr(pos3+1);
            
            senhas.push_back(Senha(site, usuario, senha, pin));
        }
    }
    arquivo.close();
    return senhas;
}