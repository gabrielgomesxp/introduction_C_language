# Introduction to C Language

Repositório dedicado aos estudos, exercícios e workshops de introdução à **Linguagem C**.

## Arquivos

| Arquivo | Descrição | Conceitos abordados |
| :--- | :--- | :--- |
| [`workshop-teacher-chatbot.c`](./workshop-teacher-chatbot.c) | Workshop interativo de um chatbot professor que demonstra operações básicas com strings em C. | `#define`, `printf`, `snprintf`, `strlen`, arrays de `char` e acesso a caracteres por índice |

## Como compilar e executar

### Usando o Dev-C++
1. Abra o arquivo `.c` desejado no **Dev-C++**.
2. Pressione **F11** (Compilar e Executar) ou vá em **Executar > Compilar e Executar**.

### Usando GCC (linha de comando)
```bash
gcc workshop-teacher-chatbot.c -o workshop-teacher-chatbot
./workshop-teacher-chatbot
```
*(No Windows, execute `workshop-teacher-chatbot.exe`.)*
