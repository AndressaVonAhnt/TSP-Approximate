## README do Algoritmo Aproximativo

Este documento descreve a organização, compilação e execução do código para o **Algoritmo Aproximativo** para resolver o Problema do Caixeiro Viajante (TSP). O método se destaca pela sua **velocidade e estabilidade**, alcançando resultados surpreendentemente próximos (e, em alguns casos, idênticos) ao ótimo com um tempo de execução significativamente menor.

-----

### Organização dos Arquivos

| Arquivo | Conteúdo Principal | Tipo |
| :--- | :--- | :--- |
| `main.cpp` | Contém a função `main()`, a lógica do algoritmo e a lógica de predição do tempo. | Arquivo Fonte C++ |
| `functions.cpp` | Contém as funções auxiliares (como `kruskal`). | Arquivo Fonte C++ |
| `data_loader.cpp` | Contém a função `readFile(const std::string&)`. | Arquivo Fonte C++ |
| `tsp_structures.h` | Contém a definição da `struct Edge` e as declarações (e.g., `int find(...)`). | Arquivo de Cabeçalho |
| `input/` (Pasta) | **Deve conter** os arquivos de dados (e.g., `tsp5_27603.txt`). | Pasta de Dados |

-----

### Configuração (Ajustes em `main.cpp`)

Antes de compilar, ajuste a string do nome do arquivo e, se necessário, a unidade de tempo.

| Ajuste | Código no `main.cpp` | Ação Necessária |
| :--- | :--- | :--- |
| **Instância** | `string file = "input/tsp5_27603.txt";` | Mude o nome do arquivo para testar uma instância diferente (e.g., `"input/tsp1_253.txt"`). |
| **Unidade de Tempo** | `chrono::duration_cast<chrono::milliseconds>(end_time - start_time);` | Mude a unidade se `nanoseconds` estiver retornando `0` (use `microseconds`) ou se preferir o tempo em `milliseconds`. |

-----

### Compilação (Comando `g++`)

Para compilar, execute o seguinte comando no terminal:

```bash
g++ .\main.cpp .\functions.cpp .\data_loader.cpp -o NOME_EXECUTÁVEL
```

| Parte do Comando | Função |
| :--- | :--- |
| `g++` | Chama o compilador C++. |
| `.\main.cpp ...` | Lista todos os arquivos-fonte (`.cpp`) que precisam ser combinados. |
| `-o NOME_EXECUTÁVEL` | Define o nome do arquivo de saída (o executável). |

-----

### Execução

Após a compilação, execute o algoritmo digitando o nome do arquivo executável no terminal:

```bash
.\NOME_EXECUTÁVEL
```

O programa irá:

1.  Ler o arquivo de entrada definido no `main.cpp`.
2.  Executar o algoritmo aproximativo.
3.  Imprimir o **Caminho (Custo)** e o **Tempo de Execução** (na unidade escolhida).
