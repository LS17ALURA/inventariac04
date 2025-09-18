#include <iostream>
#include <iomanip>
#include <cmath>
#include <cstring>
#include <vector>

using namespace std;

struct itens
{
    string nome;
    string dono;
    string propMagic;
    int id;
    int rare;
};

void inserirItem(vector<itens> &inventario) {
    string nome, dono, propMagic;
    int id, rare;
    
    // Limpar o buffer antes de ler a primeira string, caso o menu tenha lido um numero
    cin.ignore();
    
    cout << "Insira o nome do item:" << endl;
    getline(cin, nome);
    
    cout << "Insira o nome do dono do item:" << endl;
    getline(cin, dono);
    
    cout << "Insira a propriedade magica do item:" << endl;
    getline(cin, propMagic);
    
    cout << "Insira o ID do item:" << endl;
    cin >> id;

    do {
        cout << "Insira a raridade do item (0 a 100):" << endl;
        cin >> rare;
        if (rare < 0 || rare > 100) {
            cout << "Raridade invalida. Deve ser um numero entre 0 e 100." << endl;
        }
    } while (rare < 0 || rare > 100);

    itens novoItem = {nome, dono, propMagic, id, rare};
    inventario.push_back(novoItem);

    cout << "Item inserido com sucesso!" << endl;
}

void cadastrarSimilaridade() {
    cout << "Funcionalidade em construcao." << endl;
}

void buscarItensSimilares() {
    cout << "Funcionalidade em construcao." << endl;
}

void verificarExistencia() {
    cout << "Funcionalidade em construcao." << endl;
}

void listarItensAlfabetico() {
    cout << "Funcionalidade em construcao." << endl;
}

void listarItensRaridade() {
    cout << "Funcionalidade em construcao." << endl;
}

void contarItensMagicos() {
    cout << "Funcionalidade em construcao." << endl;
}

void removerItensMenosRaros() {
    cout << "Funcionalidade em construcao." << endl;
}

int main() 
{
    int escolha = 0;
    vector<itens> inventario;

    do 
    {
        cout << "\nBem-vindo ao menu! Para continuar, escolha uma das opcoes abaixo: " << endl << endl;
        cout << "[1] Inserir item;" << endl;
        cout << "[2] Cadastrar similaridade entre itens;" << endl;
        cout << "[3] Buscar itens similares;" << endl;
        cout << "[4] Verificar a existencia de um item;" << endl;
        cout << "[5] Listar itens (ordem alfabetica de nome);" << endl;
        cout << "[6] Listar itens (ordem decrescente de raridade);" << endl;
        cout << "[7] Contar itens com mesma propriedade magica;" << endl;
        cout << "[8] Remover itens menos raros;" << endl;
        cout << "[9] Sair." << endl << endl;

        cout << "Digite sua escolha: ";
        cin >> escolha;

        switch(escolha) 
        {
            case 1:
                inserirItem(inventario);
                break;
            case 2:
                cadastrarSimilaridade();
                break;
            case 3:
                buscarItensSimilares();
                break;
            case 4:
                verificarExistencia();
                break;
            case 5:
                listarItensAlfabetico();
                break;
            case 6:
                listarItensRaridade();
                break;
            case 7:
                contarItensMagicos();
                break;
            case 8:
                removerItensMenosRaros();
                break;
            case 9:
                cout << "Saindo..." << endl;
                break;
            default:
                cout << "Escolha invalida." << endl;
                break;
        }
    } while (escolha != 9);

    return 0;
}