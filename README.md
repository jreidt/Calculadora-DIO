# 🧮 Calculadora Básica em C — DIO

![C](https://img.shields.io/badge/C-00599C?style=for-the-badge&logo=c&logoColor=white)
![CLI](https://img.shields.io/badge/Interface-Terminal%20(CLI)-4D4D4D?style=for-the-badge)

Calculadora interativa de console escrita em **C** (`stdio.h`), desenvolvida como atividade prática de lógica e estruturas condicionais na **DIO (Digital Innovation One)**.

---

## ✨ Funcionalidades

- Leitura interativa da operação desejada e de dois operandos numéricos via terminal.
- Suporte a **5 operações aritméticas** utilizando `switch-case`:
  - `+` Adição
  - `-` Subtração
  - `*` Multiplicação
  - `/` Divisão (com validação contra divisão por zero)
  - `%` Resto da divisão inteira (com validação contra divisor zero)
- Tratamento de entradas com operadores inválidos e formatação do resultado com duas casas decimais.

---

## 🚀 Como Compilar e Executar

Utilizando o compilador **GCC** (`gcc` ou `g++`):

```bash
git clone https://github.com/jreidt/Calculadora-DIO.git
cd Calculadora-DIO
gcc Calculadora.cpp -o calculadora
./calculadora
```

### Exemplo de uso
```text
Digite a operacao (+, -, *, /, %): *
Digite o primeiro numero: 12.5
Digite o segundo numero: 4
O resultado eh: 50.00
```

---

## 👤 Autor

Desenvolvido por **Julio Eidt** — [@jreidt](https://github.com/jreidt)
