Entendemos como operações bitwise, operações bit a bit, literalmente como nas expressões booleanas,
manipulamos os bits utilizando as mesmas regras.

| Operador | Ação                                                      |
| -------- | --------------------------------------------------------- |
| `&`      | AND — mantém os bits que são 1 em ambos os operandos.     |
| `\\      | `                                                         | OR — liga os bits que são 1 em pelo menos um dos operandos. |
| `^`      | XOR — liga os bits que são diferentes entre os operandos. |
| `<<`     | Left Shift — desloca os bits para a esquerda.             |
| `>>`     | Right Shift — desloca os bits para a direita.             |
| `~`      | NOT — inverte todos os bits (0 vira 1 e 1 vira 0).        |

# **Operações Bitwise — Tabelas Verdade**

## **Exemplos práticos**

### **AND (**`&`**)**

```
38 & 40

00100110
00101000
--------
00100000

Resultado: 32
```

### **OR (**`|`**)**

```
38 | 40

00100110
00101000
--------
00101110

Resultado: 46
```

### **XOR (**`^`**)**

```
38 ^ 40

00100110
00101000
--------
00001110

Resultado: 14
```

### **NOT (**`~`**)**

```
~38

00100110
--------
11011001

Resultado: 217 ou -39 a depender do sinal da variável.
```

# **Ligando Bits (Set Bits)**

O operador **OR bit a bit (**`|`**)** permite ligar bits específicos de um número sem alterar os demais bits.

Para entender, precisamos lembrar que cada posição de um número binário representa uma potência de 2:

```
/**
 * 2⁰ =   1  = 00000001
 * 2¹ =   2  = 00000010
 * 2² =   4  = 00000100
 * 2³ =   8  = 00001000
 * 2⁴ =  16  = 00010000
 * 2⁵ =  32  = 00100000
 * 2⁶ =  64  = 01000000
 * 2⁷ = 128  = 10000000
 */
```

## **Exemplo prático**

```
#include <stdio.h>

int main() {
    /** Ligando Bits */
    unsigned char x = 0;

    x = x | 4;
    x = x | 8;
    x = x | 128;

    printf("%d\n", x);

    return 0;
}
```

### **Entendendo a execução**

Inicialmente, `x` vale zero. Portanto, todos os seus bits estão desligados:

```
x = 00000000
```

**1. Ligando o bit correspondente ao valor 4:**

```
x = 00000000
    00000100
    --------
    00000100
```

Resultado: `4`

**2. Ligando o bit correspondente ao valor 8:**

```
x = 00000100
    00001000
    --------
    00001100
```

Resultado: `12`

Observe que o bit anteriormente ligado continua ligado. O OR não desliga os bits que já estavam em 1.

**3. Ligando o bit correspondente ao valor 128:**

```
x = 00001100
    10000000
    --------
    10001100
```

Resultado: `140`

# **Desligando Bits (Clear Bits)**

O operador **AND bit a bit (**`&`**) combinado com o NOT (**`~`**)** permite desligar bits específicos de um número sem alterar os demais bits.

Para isso, utilizamos uma máscara com o operador NOT (`~`), que inverte seus bits. Em seguida, aplicamos o AND (`&`) para desligar as posições desejadas.

## **Exemplo prático**

```
#include <stdio.h>

/**
 * 2⁰ =   1  = 00000001
 * 2¹ =   2  = 00000010
 * 2² =   4  = 00000100
 * 2³ =   8  = 00001000
 * 2⁴ =  16  = 00010000
 * 2⁵ =  32  = 00100000
 * 2⁶ =  64  = 01000000
 * 2⁷ = 128  = 10000000
 */

int main() {
    /* Desligando bits */
    char x = 39;

    x = x & ~4;
    x = x & ~2;
    x = x & ~1;

    return 0;
}
```

### **Entendendo a execução**

Inicialmente, `x` vale 39. Sua representação binária é:

```
x = 00100111
```

Observe que os bits correspondentes aos valores `4`, `2` e `1` estão ligados.

**1. Desligando o bit correspondente ao valor 4:**

Primeiro, invertemos a máscara:

```
4  = 00000100
~4 = 11111011
```

Depois, aplicamos o AND:

```
x  = 00100111
~4 = 11111011
     --------
     00100011
```

Resultado: `35`

**2. Desligando o bit correspondente ao valor 2:**

```
x  = 00100011
~2 = 11111101
     --------
     00100001
```

Resultado: `33`

**3. Desligando o bit correspondente ao valor 1:**

```
x  = 00100001
~1 = 11111110
     --------
     00100000
```

Resultado: `32`

---

# **Verificando se um Bit está Ligado (Check Bit)**

O operador **AND bit a bit (**`&`**)** permite verificar se um bit específico está ligado ou desligado, sem alterar o valor original.

Para isso, utilizamos uma máscara que possui apenas o bit que desejamos verificar ligado. O AND compara essa máscara com o número original.

- Se o resultado for diferente de zero, o bit está ligado.
- Se o resultado for zero, o bit está desligado.

## **Exemplo prático**

```
#include <stdio.h>

/**
 * 2⁰ =   1  = 00000001
 * 2¹ =   2  = 00000010
 * 2² =   4  = 00000100
 * 2³ =   8  = 00001000
 * 2⁴ =  16  = 00010000
 * 2⁵ =  32  = 00100000
 * 2⁶ =  64  = 01000000
 * 2⁷ = 128  = 10000000
 */

int main() {
    /** Descobrindo se um bit está ligado */

    char x = 0b00100100;

    printf("%d\n", x & 1);
    printf("%d\n", x & 2);
    printf("%d\n", x & 4);

    return 0;
}
```

### **Entendendo a execução**

Inicialmente, `x` vale `36`. Sua representação binária é:

```
x = 00100100
```

Queremos descobrir se os bits correspondentes aos valores `1`, `2` e `4` estão ligados.

**1. Verificando o bit correspondente ao valor 1 (Bit 0):**

```
x = 00100100
    00000001
    --------
    00000000
```

Resultado: `0` — o bit está desligado.

**2. Verificando o bit correspondente ao valor 2 (Bit 1):**

```
x = 00100100
    00000010
    --------
    00000000
```

Resultado: `0` — o bit está desligado.

**3. Verificando o bit correspondente ao valor 4 (Bit 2):**

```
x = 00100100
    00000100
    --------
    00000100
```

Resultado: `4` — o bit está ligado.

Observe que o resultado não precisa ser necessariamente `1`. Ele retorna o próprio valor da posição selecionada pela máscara.
