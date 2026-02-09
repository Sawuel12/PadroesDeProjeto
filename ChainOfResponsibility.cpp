#include <iostream>
#include <string>

// Classe pai para aprovar as compras
class Aprovador {
protected:
    Aprovador* proximo;  // Ponteiro para o próximo aprovador na cadeia

public:
    Aprovador() : proximo(nullptr) {}

    // Define o próximo aprovador na cadeia
    void setProximo(Aprovador* next) {
        proximo = next;
    }

    // Método Construtor e Destrutor para processar o valor das compras
    virtual void solicitacao(int valor) = 0;

    virtual ~Aprovador() {}
};

// Aprovador do tipo Gerente
class Gerente : public Aprovador {
public:
    void solicitacao(int valor) override {
        if (valor <= 1000) {
            std::cout << "Compra aprovada pelo Gerente R$" << valor << std::endl;
        } else if (proximo != nullptr) {
            std::cout << "Gerente nao pode aprovar a compra. Encaminhando para Diretor..." << std::endl;
            proximo->solicitacao(valor);  // Passa para o próximo aprovador, classe mais alta 
        }
    }
};

// Aprovador do tipo Diretor
class Diretor : public Aprovador {
public:
    void solicitacao(int valor) override {
        if (valor <= 5000) {
            std::cout << "Compra aprovada pelo Diretor R$" << valor << std::endl;
        } else if (proximo != nullptr) {
            std::cout << "Diretor nao pode aprovar a compra. Encaminhando para Presidente..." << std::endl;
            proximo->solicitacao(valor);  // Passa para o próximo e último aprovador, classe mais alta 
        }
    }
};

// Aprovador do tipo Presidente
class Presidente : public Aprovador {
public:
    void solicitacao(int valor) override {
        if (valor <= 10000) {
            std::cout << "Compra aprovada pelo Presidente R$" << valor << std::endl;
        } else {
            std::cout << "Compra de R$" << valor << " negada (valor muito alto)" << std::endl;
        }
    }
};

int main() {
    // Criando a cadeia de responsabilidade (Chain Of Responsibility)
    Gerente* gerente = new Gerente();
    Diretor* diretor = new Diretor();
    Presidente* presidente = new Presidente();

    // Definindo a cadeia Gerente -> Diretor -> Presidente 
    gerente->setProximo(diretor);
    diretor->setProximo(presidente);

    // Passando parâmetros para simular uma situação de compra
    // Todas as compras devem passar primeiro pelo Gerente para depois seguir aos outros caso ele não possa aprovar
    std::cout << "--- Processando compras ---" << std::endl;
    gerente->solicitacao(800);    // Valor que o Gerente pode aprovar
    gerente->solicitacao(3500);   // Valor que o Diretor pode aprovar
    gerente->solicitacao(8500);   // Valor que o Presidente pode aprovar
    gerente->solicitacao(15000);  // Valor que o Presidente não pode aprovar

    // Liberando a memória
    delete gerente;
    delete diretor;
    delete presidente;

    return 0;
}