#include <iostream>
#include <string>
using namespace std;

// classe Cliente
class Cliente
{
private:
    string nome;
    string cpf;

public:
    // construtor
    Cliente(string n, string c) : nome(n), cpf(c) {}

    // Getters
    string getNome() const { return nome; }
    string getCpf() const { return cpf; }
};

// classe ContaBancaria
class ContaBancaria
{
private:
    int numero;
    double saldo;
    Cliente titular;

public:
    // construtor com saldo opcional
    ContaBancaria(int num, Cliente t, double s = 0.0)
        : numero(num), titular(t), saldo(s) {}

    // depositar valor na conta
    void depositar(double valor)
    {
        if (valor > 0)
        {
            saldo += valor;
            // linha que usei para debug cout << "depositado: R$ " << valor << " na conta " << numero << endl;
        }
        else
        {
            cout << "Valor de deposito invalido!" << endl;
        }
    }

    // sacar valor da conta
    void sacar(double valor)
    {
        if (valor > 0 && valor <= saldo)
        {
            saldo -= valor;
            cout << "Sacado: R$ " << valor << " da conta " << numero << endl;
        }
        else
        {
            cout << "Saldo insuficiente ou valor invalido!" << endl;
        }
    }

    // transferencia simples para uma conta
    void transferir(double valor, ContaBancaria &destino)
    {
        if (valor > 0 && valor <= saldo)
        {
            saldo -= valor;
            destino.depositar(valor);
            cout << "Transferido: R$ " << valor
                 << " da conta " << numero
                 << " para a conta " << destino.numero << endl;
        }
        else
        {
            cout << "Transferencia nao realizada. Saldo insuficiente ou valor invalido!" << endl;
        }
    }

    // transferencia para duas contas ,valor dividido igualmente
    void transferir(double valor, ContaBancaria &destino1, ContaBancaria &destino2)
    {
        double metade = valor / 2.0;
        if (valor > 0 && valor <= saldo)
        {
            saldo -= valor;
            destino1.depositar(metade);
            destino2.depositar(metade);
            cout << "Transferido: R$ " << metade
                 << " para cada conta (" << destino1.numero
                 << " e " << destino2.numero << ") da conta " << numero << endl;
        }
        else
        {
            cout << "Transferencia nao realizada. Saldo insuficiente ou valor invalido!" << endl;
        }
    }

    // exibir saldo
    void exibirSaldo() const
    {
        cout << "Saldo atual da conta " << numero
             << ": R$ " << saldo << endl;
    }

    // exibir informações da conta e titular
    void exibirInformacoes() const
    {
        cout << "Titular: " << titular.getNome()
             << ", CPF: " << titular.getCpf() << endl;
        cout << "Numero da Conta: " << numero
             << ", Saldo: R$ " << saldo << endl;
    }
};

int main()
{
    // Criação dos clientes
    Cliente cliente1("Ana", "111.111.111-11");
    Cliente cliente2("Bruno", "222.222.222-22");
    Cliente cliente3("Carla", "333.333.333-33");

    // Criação das contas bancárias com saldos iniciais
    ContaBancaria conta1(1001, cliente1, 1000.0);
    ContaBancaria conta2(1002, cliente2);
    ContaBancaria conta3(1003, cliente3);

    // Exibe o saldo inicial da conta de Ana
    conta1.exibirSaldo();

    // Ana transfere R$200 para Bruno
    conta1.transferir(200.0, conta2);

    // Ana transfere R$300 divididos entre Bruno e Carla
    conta1.transferir(300.0, conta2, conta3);

    // Exibição dos saldos finais
    cout << endl;
    conta1.exibirInformacoes();
    conta2.exibirInformacoes();
    conta3.exibirInformacoes();

    return 0;
}
