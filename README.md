#🏧ATM-System

Um sistema simples de caixa eletrônico (ATM) desenvolvido em C++ para fins de aprendizado.

##📋Descrição

Este projeto simula as funcionalidades básicas de um caixa eletrônico, permitindo que o usuário realize operações bancárias através do console. Foi desenvolvido como parte do aprendizado de programação em C++.

##🚀Funcionalidades

- ✅ **Autenticação por PIN** - Acesso seguro com senha numérica
- ✅ **3 tentativas** - Bloqueio após 3 tentativas de PIN incorretas
- ✅ **Contagem regressiva** - Temporizador de 3 segundos antes do bloqueio
- ✅ **Depósito** - Adiciona fundos à conta
- ✅ **Saque** - Remove fundos com validação de saldo
- ✅ **Consulta de saldo** - Exibe o saldo atual
- ✅ **Sair** - Encerra o programa

##🛠️Tecnologias

- **Linguagem:** C++
- **Bibliotecas:** 
  - `iostream` - Entrada e saída de dados
  - `windows.h` - Função `Sleep()` e cores no console
- **Plataforma:** Windows

##📦Como executar

### Pré-requisitos
- Compilador C++ (g++, MinGW, Visual Studio, etc.)
- Sistema operacional Windows

### Passos
1. Clone o repositório: `git clone https://github.com/seu-usuario/ATM-System.git`
2.Acesse a pasta do projeto: `cd ATM-System`
3.Compile o código: `g++ atm.cpp -o atm.exe`
4.Execute o programa: `./atm.exe`

🎮 Como usar
Digite o PIN: O PIN padrão é 123
Escolha uma opção no menu:
1 - Depositar dinheiro
2 - Sacar dinheiro
3 - Verificar saldo
4 - Sair do programa
Atenção: Após 3 tentativas de PIN incorretas, o programa será bloqueado e fechará automaticamente

🎯 Conceitos praticados
Estruturas de controle `(if-else, do-while, switch-case)`
Variáveis e tipos de dados
Entrada e saída de dados
Lógica de programação
Segurança básica com contador de tentativas


