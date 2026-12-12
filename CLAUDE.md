# Instruções para o Claude Code neste projeto

Projeto de decompilação matching do GTA: Chinatown Wars (PSP, EUA). Leia o README antes de começar.

- Compilador: SN `pspsnc` 1.2.7503.0, flags `-O2 -g` (o `-g` é obrigatório para bater o delay slot).
- Ciclo: `python tools/addfunc.py ENDEREÇO` → escrever `src/func_ENDEREÇO.c` → `python tools/check.py func_ENDEREÇO`.
- Meta de cada função: `100.00%  OK`. Use `check.py -d` para ver o diff.
- Comece por funções-folha e curtas. Deixe tail calls, jump tables e as overlays para depois.
- Antes de repetir tentativas parecidas, mude a forma do C (tipo do contador, estrutura do loop, ordem
  das condições) em vez de só reescrever a mesma ideia.
- Nunca faça commit de `assets/`, do EBOOT, de `config.env` ou do compilador.
- Não use scripts que automatizem o site decomp.me; se precisar dele, peça ao usuário.
