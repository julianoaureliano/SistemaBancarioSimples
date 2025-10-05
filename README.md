# 💰 Sistema de Conta Bancária em C++

Este projeto implementa um **sistema simples de contas bancárias** em **C++**.
O programa permite criar clientes e contas, realizar **depósitos**, **saques** e **transferências** (inclusive para múltiplos destinatários).

---

## Estrutura do Código

O código está dividido em duas classes principais:

### Classe `Cliente`

Representa um cliente do banco.

**Atributos:**

- `nome` — nome do cliente
- `cpf` — CPF do cliente

**Métodos:**

- `getNome()` → Retorna o nome do cliente
- `getCpf()` → Retorna o CPF do cliente

---

### 🏦 Classe `ContaBancaria`

Representa uma conta bancária associada a um cliente.

**Atributos:**

- `numero` — número da conta
- `saldo` — saldo atual da conta
- `titular` — objeto da classe `Cliente` (dono da conta)

**Métodos:**

- `depositar(double valor)` → Adiciona um valor ao saldo
- `sacar(double valor)` → Retira um valor do saldo (se houver saldo suficiente)
- `transferir(double valor, ContaBancaria &destino)` → Transfere um valor para outra conta
- `transferir(double valor, ContaBancaria &destino1, ContaBancaria &destino2)` → Divide o valor igualmente e transfere para duas contas
- `exibirSaldo()` → Mostra o saldo atual
- `exibirInformacoes()` → Mostra todas as informações da conta e do titular

---

## 🚀 Funcionalidades Demonstradas no `main()`

O `main()` realiza as seguintes operações:

1. Criação de **três clientes** (`Ana`, `Bruno` e `Carla`);
2. Criação de **três contas bancárias** (uma para cada cliente);
3. Exibição do saldo inicial da conta de Ana;
4. **Transferência de R$200** de Ana para Bruno;
5. **Transferência de R$300**, divididos entre Bruno e Carla;
6. Exibição das **informações finais** de todas as contas.

---

## 🧮 Exemplo de Saída Esperada

```c
Saldo atual da conta 1001: R$ 1000
Transferido: R$ 200 da conta 1001 para a conta 1002
Transferido: R$ 150 para cada conta (1002 e 1003) da conta 1001

Titular: Ana, CPF: 111.111.111-11
Numero da Conta: 1001, Saldo: R$ 550
Titular: Bruno, CPF: 222.222.222-22
Numero da Conta: 1002, Saldo: R$ 350
Titular: Carla, CPF: 333.333.333-33
Numero da Conta: 1003, Saldo: R$ 150
```

---

# Como compilar e Executar

1. Salve o código em um arquivo chamado `SistemaBancario.cpp` ou baixe o arquivo.
2. Compile o programa:
   ```bash
   g++ SistemaBancario.cpp -o nomeescolhido
   ```
3. Execute o programa
   ```bash
   ./nomeescolhido
   ```

## 👩‍🚀 Autor

Desenvolvido por Juliano Aureliano. 😊

> **Nota:** Este projeto foi feito para uma atividade prática da unidade
