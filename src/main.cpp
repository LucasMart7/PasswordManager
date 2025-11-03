#include <iostream>
#include <string>
#include <vector>
#include "Senha.h"
#include "GerenciadorArquivo.h"
#include "InterfaceUsuario.h"

using namespace std;

// Função principal
int main() {
    vector<Senha> senhas = GerenciadorArquivo::carregarSenhas();
    int opcao;

    do {
        InterfaceUsuario::limparTela();
        
        cout << "\n=== BANCO DE SENHAS SEGURO ===\n";
        cout << "Senhas cadastradas: " << senhas.size() << endl;
        cout << "1 - Cadastrar nova senha\n";
        cout << "2 - Mostrar resumo das senhas\n";
        cout << "3 - Acessar senha completa (com PIN)\n";
        cout << "4 - Buscar por site\n";
        cout << "5 - Salvar no arquivo\n";
        cout << "0 - Sair\n";
        cout << "Escolha: ";
        
        opcao = InterfaceUsuario::lerInteiro();

        switch(opcao) {
            case 1: {
                InterfaceUsuario::exibirCabecalho("CADASTRAR NOVA SENHA");
                Senha nova_senha;
                nova_senha.cadastrar();
                senhas.push_back(nova_senha);
                cout << "Senha cadastrada com sucesso!\n";
                InterfaceUsuario::aguardarEnter();
                break;
            }
            
            case 2: {
                InterfaceUsuario::exibirCabecalho("RESUMO DAS SENHAS");
                if (senhas.empty()) {
                    cout << "Nenhuma senha cadastrada!\n";
                } else {
                    for (int i = 0; i < senhas.size(); i++) {
                        cout << i+1 << " - ";
                        senhas[i].mostrarResumo();
                    }
                }
                InterfaceUsuario::aguardarEnter();
                break;
            }
            
            case 3: {
                InterfaceUsuario::exibirCabecalho("ACESSAR SENHA COMPLETA");
                if (senhas.empty()) {
                    cout << "Nenhuma senha cadastrada!\n";
                    InterfaceUsuario::aguardarEnter();
                    break;
                }
                
                for (int i = 0; i < senhas.size(); i++) {
                    cout << i+1 << " - ";
                    senhas[i].mostrarResumo();
                }
                
                cout << "\nDigite o numero da senha que deseja acessar: ";
                int indice;
                cin >> indice;
                cin.ignore();
                
                if (indice >= 1 && indice <= senhas.size()) {
                    InterfaceUsuario::limparTela();
                    senhas[indice-1].mostrar();
                } else {
                    cout << "Numero invalido!\n";
                }
                InterfaceUsuario::aguardarEnter();
                break;
            }
            
            case 4: {
                InterfaceUsuario::exibirCabecalho("BUSCAR POR SITE");
                if (senhas.empty()) {
                    cout << "Nenhuma senha cadastrada!\n";
                    InterfaceUsuario::aguardarEnter();
                    break;
                }
                
                string site_busca;
                cout << "Digite o site para buscar: ";
                getline(cin, site_busca);
                
                bool encontrou = false;
                for (int i = 0; i < senhas.size(); i++) {
                    if (senhas[i].getSite().find(site_busca) != string::npos) {
                        cout << "\n" << i+1 << " - ";
                        senhas[i].mostrarResumo();
                        encontrou = true;
                    }
                }
                
                if (!encontrou) {
                    cout << "Nenhuma senha encontrada para: " << site_busca << endl;
                }
                InterfaceUsuario::aguardarEnter();
                break;
            }
            
            case 5: {
                InterfaceUsuario::exibirCabecalho("SALVAR SENHAS");
                GerenciadorArquivo::salvarSenhas(senhas);
                cout << "Senhas salvas com sucesso!\n";
                InterfaceUsuario::aguardarEnter();
                break;
            }
            
            case 0: {
                GerenciadorArquivo::salvarSenhas(senhas);
                InterfaceUsuario::limparTela();
                cout << "Saindo... Obrigado por usar o Banco de Senhas Seguro!\n";
                break;
            }
                
            default:
                cout << "Opcao invalida!\n";
                InterfaceUsuario::aguardarEnter();
        }

    } while (opcao != 0);

    return 0;
}