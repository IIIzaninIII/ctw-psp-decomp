# GTA: Chinatown Wars (PSP, EUA) — decompilação

Projeto para reconstruir o código C do GTA: Chinatown Wars (PSP, `ULUS10490` v1.01) de forma
**matching**: o C compilado com o compilador original gera exatamente os mesmos bytes do jogo.

O compilador do jogo é o **SN Systems `pspsnc` 1.2.7503.0**, com as flags **`-O2 -g`**
(confirmado em 7 funções no decomp.me; sem o `-g` o delay slot sai diferente).

<!-- progresso:inicio -->
## Progresso

_Atualizado em 12/12/2026 com `tools/progress.py --readme`. Conta só o código do jogo (sem as bibliotecas GCC, classe L)._

| | Progresso | |
|---|---|---:|
| **Bytes de código** | `▎░░░░░░░░░░░░░░░░░░░░░░░░` **1,47%** | 47.524 de 3.222.044 |
| **Funções** | `████░░░░░░░░░░░░░░░░░░░░░` **16,11%** | 1.936 de 12.021 |

### Por classe de função

| Classe | Funções | Bytes |
|---|---|---|
| A. Folhas (sem pilha, chamadas nem FPU) | `█████▋░░░░░░░░░` 38,1% (1.062/2.789) | `██░░░░░░░░░░░░░` 13,6% |
| B. Folhas com FPU/VFPU | `█▋░░░░░░░░░░░░░` 11,4% (8/70) | `░░░░░░░░░░░░░░░` 0,4% |
| C. Pequenas (≤ 0x80) com chamadas | `███░░░░░░░░░░░░` 20,5% (866/4.218) | `█▋░░░░░░░░░░░░░` 10,9% |
| D. Médias (≤ 0x200) | `░░░░░░░░░░░░░░░` 0,0% (0/3.479) | `░░░░░░░░░░░░░░░` 0,0% |
| E. Grandes (> 0x200) | `░░░░░░░░░░░░░░░` 0,0% (0/1.465) | `░░░░░░░░░░░░░░░` 0,0% |

### Fases do [roadmap](ROADMAP.md)

| Fase | Status |
|---|---|
| 0. Infraestrutura (git, mapa de funções, progresso, C++) | ✅ concluída |
| 1. Folhas (classe A) | 🔄 em andamento (38,1% das funções, 13,6% dos bytes) |
| 2. Pequenas com chamadas (classes B e C) | 🔄 em andamento (20,4% das funções, 10,4% dos bytes) |
| 3. Bibliotecas conhecidas (TinyXML, GameSpy) | ⏳ não começou |
| 4. Médias e grandes (classes D e E) | ⏳ não começou |
| 5. Overlays (166) | ⏳ não começou |
| 6. Rebuild do EBOOT idêntico | ⏳ não começou |
<!-- progresso:fim -->

## O que vem aqui

| Pasta/arquivo | Para quê |
|---|---|
| `src/` | C de cada função (`func_ENDEREÇO.c`) |
| `asm/` | assembly alvo de cada função (gerado do seu EBOOT, formato do decomp.me; fora do git) |
| `funcs.txt` | lista `nome endereço tamanho`; é o que o `check.py` confere |
| `funcs_all.txt` | mapa de todas as funções do `.text` (`endereço tamanho classe`), gerado por `scan.py --mapa` |
| `include/types.h` | `s8/u8/s16/u16/s32/u32` |
| `tools/addfunc.py` | registra uma função nova a partir do endereço |
| `tools/check.py` | compila com o `pspsnc` e compara com o EBOOT original |
| `tools/scan.py` | corta o `.text` em funções e classifica (A–E); lista candidatas |
| `tools/progress.py` | % casado em bytes e em funções, total e por classe |
| `tools/mkstruct.py` | monta uma struct com `pad` a partir de `offset:tipo` (ex.: `0xAA8:s32 0xAB2:u16`) |
| `tools/gentrivial.py` | gera o C das funções de 8 bytes (`jr $ra` + 1 instrução) |
| `tools/genfamilies.py` | gera o C de famílias de funções com a mesma forma (wrappers, getters, flags...) |
| `include/globals.h` | globais do `.bss` usadas por várias funções (`D_ENDEREÇO`) |
| `assets/` | **seu** `ULUS10490_EBOOT.BIN` (não vai para o git) |

As 7 funções iniciais (`src/`) são as que já bateram 100% no decomp.me.

## Preparar (uma vez)

1. No PowerShell do Windows: `wsl --install -d Ubuntu`, reinicie e crie o usuário.
2. Dentro do Ubuntu (WSL), na pasta deste projeto: `./setup.sh`
3. Copie o EBOOT descriptografado (3.692.496 bytes) para `assets/`. Do PPSSPP:
   `/mnt/c/Users/iiiza/Documents/PPSSPP/PSP/SYSTEM/DUMP/ULUS10490_EBOOT.BIN`
4. Edite `config.env` e aponte `PSPSNC` para o `pspsnc.exe` (ex.: `/mnt/c/ferramentas/pspsnc/pspsnc.exe`).
5. Teste: `source .venv/bin/activate && python tools/check.py`
   Esperado: as 7 funções com `100.00%  OK`.

## De onde vem o `pspsnc`

O SN é software proprietário (SN Systems) e **não vem neste projeto**. O decomp.me o distribui
no repositório `decompme/compilers` (`values.yaml`, entrada `pspsnc_1.2.7503.0`):
`https://github.com/decompme/compilers/releases/download/compilers/pspsnc_1.2.7503.0.tar.gz`
(6.823.980 bytes; traz o toolchain SN para PSP: `pspsnc.exe`, `pspcfe.exe`, `pspas.exe`, DLLs...).
Extraia numa pasta do Windows (ex.: `C:\ferramentas\pspsnc\`) e aponte `PSPSNC` para ela. O
decomp.me chama `pspsnc.exe -c -td=. FLAGS -o saída entrada`; a linha do `check.py` funciona sem o `-td`.

Sem compilador local, dá para continuar casando funções no decomp.me (Options → flags `-O2 -g`)
e trazer o C para `src/`; o `check.py --obj arquivo.o` também aceita um `.o` pronto.

## Fluxo de trabalho

```bash
python tools/addfunc.py 08A8D7B0        # cria asm/ e src/ e registra em funcs.txt
# edite src/func_08A8D7B0.c
python tools/check.py func_08A8D7B0     # compila e compara
python tools/check.py -d func_08A8D7B0  # mostra o diff lado a lado
python tools/check.py                   # confere todas (compila em paralelo; -j N)
python tools/progress.py                # progresso (recompila só o que mudou)
python tools/scan.py --list A --max 0x30   # próximas candidatas: folhas pequenas
```

O `check.py` guarda os resultados em `build/status.json`; o `progress.py` reaproveita os que
ainda valem (mesmo hash do `.c` e do `include/`) e recompila o resto. `--offline` não compila nada.

Num clone novo o `asm/` não vem (é código do jogo). Para regenerar:
`while read n a t; do python tools/addfunc.py $a $t; done < funcs.txt`

`addfunc.py` pega o tamanho do mapa do `scan.py`, cujos limites são refinados por alvos de `jal`,
vtables, ponteiros em `.data`/`.rodata` e jump tables. Fora do mapa (endereço que não é início de
função), estima pelo primeiro `jr $ra`; o tamanho manual continua valendo: `addfunc.py ENDEREÇO TAMANHO_HEX`.

## Dicas de matching (SNC)

- Delay slot com `nop` onde você esperava uma instrução: confira se está compilando com `-g`.
- Registradores reaproveitados (`$a2` como endereço e condição) impedem o compilador de mover a
  instrução para o delay slot; isso ajuda a adivinhar a forma original do C.
- Loops com contador `u8` geram `andi ..., 0xff` a cada passo.
- Funções que devolvem 0/1 com desvio (`beqz; b; ori $v0,1; move $v0,$zero`) vêm de retorno precoce:
  `if (x) return 1; return 0;`. Já `return x != 0;` e o ternário viram `sltu`/`bnel`. A ordem do teste
  importa: `bnez` para o caminho do 1 sai de `if (x == 0) return 0; return 1;`.
- `andi ..., 0xff` repetido antes de um `sb`, ou um offset que não foi dobrado (`addiu base, 0x1420`
  seguido de `sb 0x18(...)`), costuma indicar uma função `static __inline` com parâmetro `u8`.
- Alocação de registradores diferente com tudo o mais igual: tente um setter `static __inline`
  (ex.: globais) ou uma variável local para a constante/índice (com `-g`, ela muda a ordem e
  impede que `count - 1` seja dobrado no offset).
- `switch` com casos esparsos sai como uma árvore de `slti`/`beql`, não como jump table.
- Os campos de struct vêm do assembly (`lhu 0x1c($a0)` = `u16` no offset 0x1C); use `pad[]` para o resto.
- Parâmetro `u16`/`u8` gera `andi $aN, 0xffff`/`0xff` no começo da função; sem esse `andi`, o
  parâmetro é de 32 bits (mesmo quando só é gravado com `sh`/`sb`).
- `move` de um parâmetro logo no início (ex.: `move $a3, $a2`): copie-o numa variável local
  (`u32 add = n;`) e use a cópia (`func_08A3AE28`).
- Construtor: a lista de inicialização (`: data(f()), f_8(0), f_C(1)`) agenda diferente das
  atribuições no corpo (`func_08A3A890`).
- Famílias de métodos quase iguais (mesmo padrão, só muda o offset): case um de cada padrão à
  mão, depois gere o resto; foi assim com a classe `Stats` (`include/stats.h`, 68 métodos).
- Para achar famílias no binário todo: `tools/genfamilies.py --list`. Uma forma nova entra em
  `FORMAS` (instruções normalizadas + gerador de C); teste com `--max 3` antes de gerar todas.

## C++ (o jogo é C++)

Basta usar a extensão `.cpp`: `src/func_ENDEREÇO.cpp` tem prioridade sobre o `.c` e compila
com as mesmas flags. Já batem como C++ um construtor (`func_08A8D7A8`) e dois métodos que
chamam virtuais (`func_0883DDAC`, `func_0886F2B4`).

- **Nome do símbolo**: o SN usa o mangling antigo do EDG/cfront (`State::State()` vira
  `__0oFStatectv`, `Foo::Bar()` vira `__0fDFooDBarv`). O `check.py` acha a função sozinho se
  ela for a única global do `.text` do `.o` (ou a única cujo nome contém `func_ENDEREÇO`). Se
  não, ponha `// SYMBOL: nome_mangled` no fonte.
- **Construtor** devolve `this` (`move $v0, $a0` no fim) e não tem parâmetro extra.
- **Destrutor** recebe um flag em `$a1` (bit 0 = chamar `operator delete`) e testa `this != 0`.
- **vptr depois dos dados** (estilo cfront): numa classe com membros `int x;` e virtuais, o
  vptr fica no offset 4, não no 0. Na classe derivada, os novos membros vêm depois dele.
- **vtable**: cabeçalho de 8 bytes e entradas de 8 bytes `{s16 delta_this; s16; void* fn}`.
  Virtual nº `i` (na ordem de declaração) fica em `vtable + 8 + 8*i`. Chamada virtual:
  `lw vptr; addiu +slot; lh delta; lw fn; jalr fn; addu $a0, $a0, delta` (950 no EBOOT).
  Para casar, declare `i` virtuais quaisquer antes do certo (veja `src/func_0883DDAC.cpp`).
- vtables e funções implícitas vão para `.gnu.linkonce.d`/`.gnu.linkonce.t`; o `.linkonce.d`
  do EBOOT (0x6720 bytes) deve ser onde estão as vtables do jogo.

## Bibliotecas (classe L)

Parte do `.text` foi compilada com **GCC**, não com o SN (o EBOOT tem uma seção
`gcc_compiled_long32`). Dá para reconhecer pelo `move` codificado como `addu rd, rs, $zero`
(o SN usa `or`) e pelas constantes com `addiu` (o SN usa `ori`). O `pspsnc` não gera esse código,
então essas faixas (`BIBLIOTECAS` em `tools/scan.py`) viram a classe L e ficam fora do total do
`progress.py`. A libc do SN (`0x08B10000` em diante: `abs`, `rand`, `memset`, `memcpy`...) é SN,
mas também é biblioteca: por ora só evitamos.

## Limites conhecidos

- Só a parte `.text` principal do EBOOT está mapeada. As 166 overlays (`.overlays`) são carregadas
  separadamente e ficam para depois.
- O binário não tem símbolos; os nomes `func_ENDEREÇO` são provisórios.
- Relocações (`jal`, `lui/addiu` de endereços) são ignoradas na comparação, pois o `.o` ainda não foi ligado.
- Este repositório não deve conter o EBOOT nem o compilador; cada pessoa usa os seus.
