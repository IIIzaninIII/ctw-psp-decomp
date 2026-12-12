# Roadmap

Retrato em 2026-12-12 e plano por fases. Os números vêm do mapa de funções do `tools/scan.py`
(corte por `jr $ra` refinado com alvos de `jal`, vtables, ponteiros e jump tables; ver
`funcs_all.txt`). O progresso oficial é o do `tools/progress.py`, em bytes.

## Onde estamos

| Item | Valor |
|---|---|
| `.text` principal | `0x08804040`–`0x08B34E1C`, 3,35 MB |
| Funções (mapa refinado, `funcs_all.txt`) | 12.192, das quais 171 de bibliotecas GCC (classe L) |
| Casadas (100%) | 1.936 (47.524 bytes, 1,48% da meta; `tools/progress.py`) |
| Compilador local | `pspsnc` 1.2.7503.0 funcionando via WSL (`check.py`) |
| Overlays | 166, ainda não mapeadas |

Distribuição do `.text` por tipo de função (mapa refinado; `tools/scan.py`):

| Classe | Funções | Bytes | % do `.text` |
|---|---:|---:|---:|
| A. Folhas sem pilha, sem chamadas, sem FPU | 2.789 | 114 KB | 3,4% |
| B. Folhas com FPU/VFPU | 70 | 15 KB | 0,4% |
| C. Pequenas (≤ 0x80) com chamadas | 4.218 | 295 KB | 8,8% |
| D. Médias (≤ 0x200) | 3.479 | 902 KB | 27,0% |
| E. Grandes (> 0x200) | 1.465 | 1.897 KB | 56,7% |
| L. Bibliotecas GCC (fora da meta) | 171 | 124 KB | 3,7% |

Leitura: metade das funções são pequenas (A+C), mas 60% do código está nas grandes. Contar
funções casadas engana; o progresso deve ser medido em bytes.

### O que já sabemos do jogo

- **É C++**: há `a pure virtual function was called` e caminhos `.cpp` no binário. Espere métodos
  com `this` em `$a0`, vtables em `.data`/`.rodata`, construtores que devolvem `this` (como
  `func_08A8D7A8`) e muitos `inline` (os setters inline que fizeram 4 funções baterem).
- **Bibliotecas de terceiros embutidas**: TinyXML (`Source/Engine/TinyXML/tinyxml.cpp`, código
  aberto) e GameSpy (`DEV3RDPARTY/GameSpy/GP/gpiBuddy.c`). Com o fonte público, essas partes
  podem ser casadas bem mais rápido.
- Pastas do código original: `Source/Engine/...`, `Source/Engine/Network/...`.

## Fases

### Fase 0: infraestrutura (antes de escalar)

Sem isso, o progresso não é mensurável nem seguro.

1. **Controle de versão**: `git init`, conferir o `.gitignore` (nunca `assets/`, EBOOT,
   `config.env`, compilador) e fazer o primeiro commit.
2. **`tools/scan.py`**: trazer o scanner do scratchpad para o repositório, gerando uma lista de
   candidatas por classe (A–E) e tamanho.
3. **`tools/progress.py`**: % casado em bytes e em funções, total e por classe.
4. **Mapa de funções confiável**: refinar os limites (alvos de `jal` marcam inícios de função;
   isso corrige tail calls e funções coladas) e gravar em `funcs_all.txt` no repositório.
5. **Investigar o C++ no `pspsnc`**: como compilar `.cpp` (extensão ou flag), se o `check.py`
   acha o símbolo pelo nome mangled e se métodos/`this` batem. Casar um construtor e um método
   como prova.
6. **`include/` compartilhado**: começar a juntar structs que se repetem entre funções, em vez de
   declarar uma struct por arquivo.

Critério de saída: `progress.py` funciona, há commits, e ao menos uma função compilada como C++ bate.

### Fase 1: folhas (classe A), 2.810 funções, 3,5%

O ciclo desta sessão: 16 funções, 9 delas precisando de 2 a 4 variações. Os padrões aprendidos
estão nas "Dicas de matching" do README.

- Trabalhar em lotes de 20–30 por região de endereço (funções vizinhas costumam ser da mesma
  classe/arquivo, e as structs se repetem).
- Agrupar as quase idênticas (ex.: `func_08867CD8` e `func_088935EC` só mudam a constante).
- Dar nomes provisórios às structs mais frequentes à medida que aparecerem.

Critério de saída: ≥ 90% da classe A casada; structs principais em `include/`.

### Fase 2: pequenas com chamadas (classes B e C), 4.323 funções, 9,7%

- Exige protótipos das funções chamadas: manter um `include/funcs.h` com as assinaturas inferidas
  (as relocações de `jal` já são ignoradas pelo `check.py`, então o nome do alvo não precisa existir).
- **Dar nomes reais aos stubs do SDK da PSP** (`sceKernel*`, `sceGu*`, `sceIo*`...) pelos NIDs da
  tabela de imports. É o jeito mais barato de ganhar nomes de verdade e entender o que cada função
  chamadora faz.
- Identificar a **libc do SN** (`memcpy`, `strlen`, `sprintf`...) e marcá-la como biblioteca, sem
  decompilar.
- Folhas com FPU: testar como o `pspsnc` gera `lwc1`/`mul.s` e se há VFPU (instruções da
  unidade vetorial da PSP), que podem exigir intrínsecos ou asm.

### Fase 3: subsistemas e bibliotecas conhecidas

- **TinyXML**: localizar as funções pelas strings de erro/assert e casar a partir do fonte
  público (versão a identificar).
- **GameSpy**: mesma abordagem, se a versão do SDK for achada.
- Começar a separar funções por arquivo de origem (`src/engine/tinyxml/...`), seguindo os
  caminhos encontrados no binário.

### Fase 4: médias e grandes (classes D e E), ~87% do código

- **Jump tables**: o `check.py` precisa entender relocações em `.rodata` e o `addfunc.py`, o tamanho
  real dessas funções.
- **Dados**: mapear `.rodata` (86 KB), `.data` (212 KB) e `.bss` para nomear globais (hoje
  `D_ENDEREÇO`) e reconstruir vtables.
- Funções enormes (a maior tem 0x6048 bytes em `0x08AEF2A4`): avaliar caso a caso, aceitar
  `NONMATCHING` temporário com a meta de voltar depois.

### Fase 5: overlays (166)

- Extrair e mapear cada overlay (endereço de carga, tamanho) e estender `addfunc.py`/`check.py`.
- Priorizar as que compartilham structs com o `.text` principal.

### Fase 6 (longo prazo): rebuild

- Ligar os `.o` com `pspld` e reconstruir um EBOOT idêntico, byte a byte.
- Exige todas as seções, ordem de ligação dos arquivos e dados casados. Só faz sentido quando
  a maior parte do código estiver casada.

## Próximos passos concretos

1. ~~Fase 0, itens 1 a 3 (git, `scan.py`, `progress.py`)~~: feito em 2026-12-12.
2. ~~Fase 0, item 4 (mapa)~~: feito em 2026-12-12. `funcs_all.txt` com 12.031 funções: 82 inícios
   novos (alvos de `jal` no meio de outra função) e 162 falsos removidos (casos de switch).
   Nenhum limite das 26 funções já registradas mudou.
2. ~~Fase 0, item 5 (C++)~~: feito em 2026-12-12; ABI e convenções no README (seção C++).
   `func_08818FE8` (chamada virtual via `$a1`) ficou em 8,33%: ver comentário no fonte.
3. ~~Primeiro lote da Fase 1~~ (2026-12-12): classe `Stats` em `0x08A3A770`–`0x08A3AEE4`,
   77 funções (68 métodos + 9 wrappers da instância global), todas 100%. Começou o
   `include/` compartilhado (`include/stats.h`, item 6 da Fase 0).
4. ~~Lote 2~~ (2026-12-12): 27 acessores de globais em `0x08A31EB0`–`0x08A3A68C`
   (`include/globals.h`) e 593 funções de 8 bytes geradas pelo `tools/gentrivial.py`, todas
   100%. `func_08A35D58` (inserção em lista via base em offset 8) ficou NONMATCHING.
   Achado: bibliotecas GCC no `.text` (classe L, ver README).
5. ~~Lote 3~~ (2026-12-12): 964 funções de 19 formas repetidas (wrappers de chamada, getters de
   global, flags de bit, construtores simples...) geradas pelo `tools/genfamilies.py`, todas 100%
   na primeira compilação. `check.py`/`progress.py` compilam em paralelo (32 s para tudo).
6. ~~Lote 4~~ (2026-12-12): +23 formas no `genfamilies.py` (construtores derivados com vtable,
   destrutores triviais em C++, chamadas com 4–5 argumentos constantes, setters u8 inline...),
   250 funções, todas 100%. A família de 49 cópias de vetor s16 (`func_08849008`) ficou em
   90%: só duas instruções trocadas; ver o comentário no fonte antes de gerar as outras 48.
7. Próximo: as formas restantes têm poucas funções cada (ganho pequeno). O grosso dos bytes
   está nas classes D e E: passar a trabalhar por região/classe C++, função a função. Evitar `0x08B10000`+: é a libc do SN (`abs`, `rand`, `memset`,
   `memcpy`...), que deve ser marcada como biblioteca, não decompilada.

## Riscos e perguntas em aberto

- ~~**C++ no `pspsnc`**~~: resolvido (README, seção C++). Falta ver herança múltipla/virtual
  e exceções/RTTI, se aparecerem.
- **VFPU**: se o jogo usar a unidade vetorial em código de física/render, essas funções podem
  não ter C equivalente direto.
- **Versão das bibliotecas** (TinyXML, GameSpy, libc do SN): sem a versão exata, o atalho da
  Fase 3 perde força.
- **Limites de função**: refinados (Fase 0, item 4). Restam ~1.500 inícios sem nenhuma
  referência (jal/vtable/ponteiro): podem ser código morto, funções só chamadas por `jalr` com
  endereço calculado, ou pedaços mal cortados. Conferir caso a caso ao trabalhar nelas.
