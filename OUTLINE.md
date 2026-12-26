# OUTLINE — The Mansion Incident (MSX 2+ Edition)

> **Documento Vivo do Projeto** — Atualizado continuamente a cada marco, decisão técnica e release.  
> **Release/Build Atual:** `1.2` — Codinome: ***"The Shining"*** *(Stephen King)*  
> **Última Atualização:** 2026-11-26  
> **Status:** Fase 1/2 — Stub compilável em SDCC + MSXgl validado (`out/mansion.com` + `DOS2_mansion.dsk`)

---

## 1. Aviso Legal, Ético e Créditos

- **Natureza do Projeto:** Projeto **estritamente pessoal, não comercial e voltado para aprendizado** de desenvolvimento para MSX 2+ utilizando **SDCC** e a biblioteca **MSXgl**.
- **Obra de Referência:** *The Mansion Incident – A Solo Survival Horror RPG* (v1.11), criado por **Travis Brightfield** (licença CC BY-NC-SA 4.0), hack de *Escape from Demon Castle Dracula*, de **Rob Hebert**.
- **Status com o Autor:** **O autor original ainda não foi consultado** sobre o uso de sua obra como referência. Assim que o jogo atingir um estágio mais avançado e demonstrável, **entraremos em contato com Travis Brightfield** para apresentar o projeto e solicitar sua autorização.
- **Apoie o Autor Original:**
  - Itch.io: https://biggayuniverse.itch.io
  - Site oficial: https://biggayuniverse.com
  - Obra-base (Rob Hebert): https://nerdypapergames.itch.io

---

## 2. Visão Geral do Jogo

*The Mansion Incident* é um RPG solo de *survival horror* e exploração de masmorras inspirado em clássicos como *Resident Evil*.

### 2.1. Premissa
Você é um agente da **I.R.I.S.** (*Investigation and Rescue Implementation Service*). Seu helicóptero caiu nas montanhas próximo à **Mansão Stepford** durante uma investigação de pessoas desaparecidas. Perseguido por criaturas na escuridão, você foge para dentro da mansão e precisa:
1. Sobreviver a monstros, armadilhas, chefes (*Big Bads*) e ao perseguidor implacável (**The Nemesis**).
2. Encontrar e resgatar os **6 colegas de equipe** desaparecidos.
3. Escapar quando o helicóptero de resgate retornar (*Red Joker*).

### 2.2. O Papel do MSX 2+
O jogo continua sendo uma experiência **solo e contemplativa/tensa**, mas o MSX assume toda a carga mecânica e amplia a imersão audiovisual:
- Gerenciamento automático do **baralho de 54 cartas** (embaralhamento, descarte, reposição de Coringas e *Scarlet Head*, pré-visualização com *Keycard*).
- **Rolagens de dados (`1d6` / `2d6`)** com aplicação automática de modificadores (habilidades do protagonista, pesquisas, armas, munição, escuridão de `6♠ Lights Go Out`, *Grit* para re-rolagem).
- **Montagem e navegação do tabuleiro** (grafo/grade de cartas da mansão, *Check for Doors*, *Dead Ends*, *New Connections*, cálculo automático da menor distância para *Backtracking* e posição do *Nemesis*).
- **Gestão de ficha completa:** 4 tokens de vida (*Fine / Caution / Warning / Danger*, modo 1 ou 2 danos por token), Inventário com empilhamento (até 3 por slot), Perícias, Pesquisas, Colegas resgatados, Memórias & *Grit* e *Death Saves*.
- **Apresentação rica:** ilustrações góticas das salas/monstros/chefes, leitura confortável de textos extensos e trilha sonora/SFX de terror.

---

## 3. Especificação Técnica & Hardware Alvo

| Componente | Especificação Alvo | Uso Planejado |
| :--- | :--- | :--- |
| **Máquina** | **MSX 2+** (V9958) | Modos gráficos de alta resolução (SCREEN 7) e alta fidelidade de cor (SCREEN 12 YJK) |
| **RAM** | **2048 KB (2 MB) Memory Mapper** | Cache de bancos de texto do Codex, gráficos descomprimidos, dados de salas, músicas e buffers de mapa |
| **Sistema Operacional** | **MSX-DOS 2** | Acesso nativo a arquivos, subdiretórios, paginação de memória via chamadas DOS2 e carregamento sob demanda |
| **Armazenamento** | **SD Disk** | Assets gráficos em alta quantidade, banco de textos, módulos de música e sistema completo de *Save/Load* + Diário de Memórias |
| **Áudio** | **PSG + SCC + FM (OPLL)** | Trilha sonora atmosférica de terror (FM + SCC) combinada com efeitos sonoros pontuais (PSG: portas, tiros, passos, grunhidos, batimento cardíaco) |
| **Texto** | **80 colunas** (mínimo **64 colunas**) | Leitura confortável dos textos extensos do Codex, prompts narrativos e registro de Memórias |
| **Compilador & Lib** | **SDCC** + **MSXgl** | Código modular em C com suporte a Memory Mapper, DOS2, V9958, áudio e ferramentas de conversão de assets |

---

## 4. Direção Artística & Engenharia de Tela

Com base na série de referências em `images/VeniceAI*.*` (73 imagens analisadas por amostra), o jogo terá uma identidade visual marcante:

### 4.1. Estética Visual
- **Estilo:** Gravura gótica / bico-de-pena / hachuras de livro antigo de terror, combinada com mapas em pergaminho envelhecido e corredores *noir* sombrios.
- **Paleta dominante:** Preto profundo, escala de cinzas e tons de pergaminho/sépia, contrastados dramaticamente por **vermelho-sangue / carmesim** (e pequenos acentos funcionais para interface: verde para *Fine/Green Herb*, amarelo/laranja para *Caution/Warning*, dourado para detalhes/itens).
- **Exemplos de referência já presentes no repositório:**
  - `images/VeniceAI_ODP06hPN28Ck4P_0.png` — Fachada gótica da Mansão Stepford sob a lua cheia com janelas vermelhas.
  - `images/VeniceAI_MQ2Ua5W1jDqE-r_0.png` — Corredores escuros com poças de sangue.
  - `images/VeniceAI_657-1AFwp_KUBS_0.png` — Mapa da mansão em pergaminho envelhecido.
  - `images/VeniceAI_bowBJhxrpxwbTW_0.png` — Ilustrações de monstros em nanquim + sangue (*Primate*).
  - `images/VeniceAI_mb0557kjr94HVn_0.png` — Ilustrações de armadilhas (*Spike Crusher*).
  - `images/VeniceAI_M1hRwRbwGj4NCq_0.png` — Encontros de horror visceral (*Slither*).
  - `images/VeniceAI_JDbAWzj9d3s-Hr_0.png` — Emblemas e cabeças montadas.

### 4.2. Estratégia de Vídeo no MSX 2+ (V9958)
A paleta restrita das referências é uma **enorme vantagem técnica** no MSX 2+:
- **Modo Principal de Jogo — SCREEN 7 (`512×212`, 16 cores da paleta de 512):**
  - Permite **texto extremamente nítido em 80 colunas** (fonte proporcional ou fixa `6×8` -> até 85 colunas) ou **64 colunas** (fonte `8×8` -> exatas 64 colunas).
  - Permite exibir **ilustrações góticas ricas ao lado ou acima do texto**, aproveitando 16 cores sob medida (ex.: ~8 tons de preto/cinza/pergaminho + ~4 tons de vermelho-carmesim + 4 cores de destaque para HUD/status).
  - Excelente também para renderizar o **mapa da mansão** com ícones claros de salas, portas, becos sem saída, escuridão e marcador do Nemesis.
- **Modo de Telas Especiais — SCREEN 12 (`256×212`, YJK — 19.268 cores):**
  - Ideal para tela-título em tela cheia, ilustrações de abertura (*The Foyer*), aparições de chefes (*Big Bads* / *The Nemesis*) e telas de vitória/morte.

---

## 5. Política de Versionamento e Releases (`X.Y`)

O projeto segue um ciclo de **releases frequentes**, praticamente a cada conjunto de pacotes entregues:

- **Formato:** `X.Y` (armazenado em `VERSION` e refletido em `CHANGELOG.md`, `OUTLINE.md`, `resume.txt` e tela do jogo).
- **Incremento de `Y` (Build / Compilação):** incrementado **automaticamente a cada compilação** pelo script de build.
- **Incremento de `X` (Kit / Marco Funcional):** incrementado a cada **novo kit de funcionalidades** concluído.
- **Codinomes dos Pacotes/Releases:** livros de **Stephen King**, **Neil Gaiman** e **Clive Barker**, alternados ao longo do roadmap.

### 5.1. Histórico de Releases

| Versão | Codinome | Autor | Data | Resumo |
| :--- | :--- | :--- | :--- | :--- |
| **`1.1`** | ***The Shining*** | Stephen King | 2026-11-26 | Estudo do PDF original, análise das referências visuais, criação do `OUTLINE.md`, `README.md` ilustrado, `resume.txt`, `CHANGELOG.md` e `VERSION`. |

---

## 6. Estado Atual do Projeto

### ✅ O que já foi feito
- [x] Criação do repositório Git (`the-mansion-incident-msx`) e estrutura inicial (`docs/`, `images/`, `MSXgl/`).
- [x] Leitura e assimilação completa das regras do PDF original (`docs/The Mansion Incident – A Solo Survival Horror RPG.pdf`, v1.11).
- [x] Disponibilização de tradução/referência em Markdown (`docs/incident.md`).
- [x] Coleta e análise da direção visual a partir das 73 imagens de referência (`images/VeniceAI*.*`).
- [x] Definição do alvo de hardware (MSX 2+, 2048 KB Mapper, MSX-DOS 2, SD Disk, PSG + SCC + FM) e stack (SDCC + MSXgl).
- [x] Definição da política de versionamento `X.Y` com incremento automático de compilação e codinomes literários (Stephen King, Neil Gaiman, Clive Barker).
- [x] Criação da documentação viva (`OUTLINE.md`), resumo executivo (`resume.txt`), `CHANGELOG.md`, `VERSION` e `README.md` ilustrado com créditos e aviso ao autor.
- [x] Publicação do **Release `1.1` — *"The Shining"***.
- [x] Criação do stub modular em `src/` (`core/`, `platform/`, `video/`, `audio/`, `rules/`, `ui/`, `data/`) e pastas de recursos em `assets/` (`images/`, `music/`, `sound/`, `texts/`, `fonts/`).
- [x] Configuração do build MSXgl + SDCC (`build.bat`, `project_config.js`, `msxgl_config.h`) para MSX 2+ / MSX-DOS 2 com incremento automático de `Y` (`tools/bump_version.js` -> `src/version.h`).
- [x] Validação da primeira compilação bem-sucedida (`v1.2`), gerando `out/mansion.com` (14.030 bytes) e `emul/dsk/DOS2_mansion.dsk`.

### 🔲 O que falta fazer (Visão Geral)
- [ ] Eliminar warnings de configuração no `msxgl_config.h` e refinar o motor de texto SCREEN 7 (word-wrap, paginação, acentuação PT-BR e alternância 80/64 colunas).
- [ ] Estruturar banco de dados completo do Codex (54 cartas + *The Foyer* + 4 protagonistas + itens + pesquisas + perícias) carregado via MSX-DOS 2 / Memory Mapper.
- [ ] Implementar motor do baralho (54 cartas) e gerador de números aleatórios (`1d6`/`2d6`).
- [ ] Implementar motor de tabuleiro/mapa da mansão (grade dinâmica, *Check for Doors*, *Dead Ends*, *New Connections*, BFS/menor distância para *Backtracking*, rastreamento do *Nemesis*, raio de escuridão de `6♠`).
- [ ] Implementar todos os tipos de encontros: Paus (Monstros), Espadas (Armadilhas), Ouros (Puzzles), Copas (Segredos/Pesquisas), Figuras Vermelhas (6 Colegas), Figuras Pretas (6 Big Bads), Coringa Preto (Nemesis — fuga e combate) e Coringa Vermelho (Resgate).
- [ ] Implementar sistema de Memórias & *Grit* (editor/diário no MSX ou modo híbrido) e mecânica completa de *Death Saves* (incluindo continuar como *Your Beloved*).
- [ ] Criar pipeline de conversão de ilustrações (de `images/VeniceAI*.*` e artes selecionadas para formato MSX 2+ SCREEN 7 / SCREEN 12).
- [ ] Compor/integrar trilha sonora e SFX para PSG + SCC + FM.
- [ ] Implementar *Save/Load* completo em SD Disk (MSX-DOS 2) e exportação do Diário de Memórias.
- [ ] Realizar testes extensivos (openMSX / WebMSX / hardware real) e ajustes de UX/legibilidade.
- [ ] Entrar em contato com Travis Brightfield quando o jogo estiver jogável e apresentável.

---

## 7. Planejamento & Divisão das Tarefas Maiores (Roadmap)

Cada grande bloco de entrega corresponde a um incremento de `X` e recebe o nome de uma obra de **Stephen King**, **Neil Gaiman** ou **Clive Barker**:

### Kit `1.x` — *"The Shining"* (Stephen King) — ✅ Concluído (`1.1`)
**Foco:** Fundação, pesquisa de regras, identidade visual e documentação viva.
- Estudo do jogo original e levantamento de requisitos.
- Análise da paleta e estilo gráfico em `images/VeniceAI*.*`.
- Documentação base (`OUTLINE.md`, `README.md`, `resume.txt`, `CHANGELOG.md`, `VERSION`).

### Kit `2.x` — *"Coraline"* (Neil Gaiman) — 🔜 Próximo
**Foco:** Infraestrutura de build, esqueleto MSXgl e motor de texto 80/64 colunas.
- Configuração do projeto SDCC + MSXgl voltado a **MSX-DOS 2 (`.COM`)** com suporte a **Memory Mapper 2048 KB**.
- Script de compilação que incrementa automaticamente `Y` em `VERSION` e gera header `src/version.h`.
- Inicialização de **SCREEN 7 (512×212)**, paleta gótica base e motor de renderização de fonte **80 colunas** (com opção/fallback 64 colunas), word-wrap e janela de diálogo.
- Protótipo de tela-título e menu principal navegável por teclado/joystick.

### Kit `3.x` — *"The Hellbound Heart"* (Clive Barker)
**Foco:** Núcleo de dados, seleção de personagem, baralho e sistema de ficha.
- Formato de dados do **Codex** em arquivos no SD carregados na RAM do Memory Mapper.
- Tela de escolha dos **4 Protagonistas** (Jack, Jane, Liam, Rachel) e seleção de dificuldade (4 HP ou 8 HP).
- Gerenciador de **Baralho (54 cartas)**, RNG (`1d6`/`2d6`) e lógica de **Inventário** (4+ slots, pilhas de até 3 itens, combinações como *Red Herb + Green Herb*, descarte e itens deixados na sala).
- HUD de ficha: tokens de vida (*Fine/Caution/Warning/Danger*), Inventário, Perícias, Pesquisas e Colegas.

### Kit `4.x` — *"The Stand"* (Stephen King)
**Foco:** Motor do tabuleiro da mansão e navegação.
- Estrutura de grade/grafo da mansão (coordenadas, orientação das cartas, estado: virada para baixo, explorada, *Dead End*, janela quebrada, escuridão, item deixado no chão).
- Mecânica de **Check for Doors** (`1–2`, `3–4`, `5–6`), detecção de colisões/bordas (*Dead Ends*) e detecção automática de atalhos (*New Connections*).
- Cálculo automático de distância mínima para **Backtracking** + rolagem `2d6` e alerta de risco.
- Rastreamento do marcador **The Nemesis** (sempre 1 sala atrás, bloqueio com *Wooden Boards*, interceptação no backtracking e remoção via `2♥`).
- Visualizador gráfico do mapa da mansão com rolagem de câmera e legenda.

### Kit `5.x` — *"Neverwhere"* (Neil Gaiman)
**Foco:** Encontros padrão (Paus, Espadas, Ouros, Copas) e regras especiais de sala.
- Prólogo completo (**The Foyer**).
- Combate de **Paus (`♣ A–10`)** com empilhamento de zumbis em resultado `1` e uso de *Ammunition* / *Knife* / *Pugilist*.
- Armadilhas de **Espadas (`♠ A–10`)**, incluindo regras especiais (`A♠ Bell Tower`, `6♠ Lights Go Out` com raio de 2 cartas e *Flashlight*, `7♠ Experimental Menagerie`, janelas quebradas).
- Puzzles de **Ouros (`♦ A–10`)**, incluindo portas travadas (`3♦ Crank Door`, `6♦ Emblem Door`) e itens-chave.
- Segredos de **Copas (`♥ A–10`)**, itens únicos (*Flame Rounds*, *Antivirus*, etc.) e bônus de **Pesquisa**.

### Kit `6.x` — *"Books of Blood"* (Clive Barker)
**Foco:** Colegas, Chefes (*Big Bads*), Nemesis, Memórias/Grit e *Death Saves*.
- **Figuras Vermelhas (`J/Q/K ♥♦`):** resgate dos 6 colegas, habilidades concedidas e expansão de inventário.
- **Figuras Pretas (`J/Q/K ♣♠`):** combate em múltiplos turnos com 3 HP, *Regeneration* (anulada por *Flame Rounds*), retorno de *Scarlet Head* ao baralho e drops especiais (*Chainsaw*, *Bone Sword*, *Keycard*, etc.).
- **Coringa Preto (The Nemesis):** modo fuga (antes de `Q♥`) e modo combate (4 HP vs. 3 HP de *Your Beloved*, dano acumulado entre encontros).
- **Coringa Vermelho:** verificação de condição de vitória (6 colegas) ou presente de munição e reembaralhamento.
- **Memórias & Grit:** interface para registrar memórias e gastar 2 memórias para re-rolar preservando itens.
- **Death Saves:** sacrifício de colegas e transição para jogar como *Your Beloved*.

### Kit `7.x` — *"Pet Sematary"* (Stephen King)
**Foco:** Pipeline gráfico completo e galeria de ilustrações no MSX 2+.
- Conversão e otimização das ilustrações inspiradas em `images/VeniceAI*.*` para SCREEN 7 (paleta gótica personalizada) e SCREEN 12 (YJK) para cenas-chave.
- Ilustrações por categoria/carta (monstros, armadilhas, puzzles, chefes, protagonistas, Nemesis, capa e finais).
- Efeitos sutis de transição (*fade* de paleta, *flash* de dano, tremor de tela em ataques do Nemesis).

### Kit `8.x` — *"The Ocean at the End of the Lane"* (Neil Gaiman)
**Foco:** Áudio multi-chip (PSG + SCC + FM).
- Detecção automática dos chips de som presentes (PSG, SCC, MSX-MUSIC/FM).
- Reprodutor de músicas de fundo (tema principal, exploração tensa, combate/Big Bad, perseguição do Nemesis, momentos de Memória/alívio, finais).
- Banco de efeitos sonoros (rolagem de dado, virar carta, passos, porta rangendo, tiro/faca, dano, cura com erva, alerta do Nemesis).

### Kit `9.x` — *"Cabal"* (Clive Barker)
**Foco:** Persistência em SD Disk (MSX-DOS 2) e qualidade de vida.
- Sistema completo de **Save / Load** em múltiplos slots no SD Disk.
- Gravação do **Diário de Memórias** em arquivo `.TXT` legível fora do jogo.
- Tela de estatísticas da partida, histórico de eventos (log rolável) e epílogos diferenciados (todos vivos, perdas no caminho, sacrifício por *Your Beloved*, preso na mansão).

### Kit `10.x` — *"It"* (Stephen King)
**Foco:** Polimento, validação e contato com o autor.
- Bateria de testes completos de todas as 54 cartas e combinações de regras.
- Otimização de uso de VRAM, Memory Mapper e tempo de carregamento no SD.
- Teste em emuladores (openMSX em MSX 2+ com SCC + FM + Mapper 2048 KB) e hardware real.
- Preparação de pacote demonstrável e **contato oficial com Travis Brightfield**.

---

## 8. Estrutura de Diretórios Planejada

```text
the-mansion-incident-msx/
├── README.md              # Apresentação pública, avisos, créditos e ilustrações
├── OUTLINE.md             # Este documento vivo (arquitetura, status, roadmap)
├── resume.txt             # Resumo rápido em texto puro do que já foi feito
├── CHANGELOG.md           # Histórico de releases X.Y
├── VERSION                # Versão atual (X.Y) para incremento automático de build
├── build.bat              # Script principal de compilação (MSXgl + SDCC)
├── project_config.js      # Configuração de build MSXgl (MSX 2+, DOS2, módulos)
├── msxgl_config.h         # Opções dos módulos da biblioteca MSXgl
├── tools/
│   └── bump_version.js    # Incrementa Y automaticamente e gera src/version.h
├── docs/                  # Material de referência (PDF original, tradução MD)
├── images/                # Referências artísticas originais (VeniceAI*.*)
├── MSXgl/                 # Biblioteca MSXgl + SDCC + Node embutidos
├── src/                   # Código-fonte C modular (SDCC + MSXgl)
│   ├── main.c             # Ponto de entrada MSX-DOS 2 e loop principal
│   ├── version.h          # Gerado automaticamente a cada compilação
│   ├── core/              # types.h, game_state, rng (d6/2d6)
│   ├── platform/          # hw_system (Mapper 2048KB), hw_storage (SD/DOS2), hw_input
│   ├── video/             # vdp_screen (SC7/SC12 + paleta), text_engine (80/64 col), gfx_loader
│   ├── audio/             # audio_mgr (PSG/SCC/FM), music_bgm, sound_sfx
│   ├── rules/             # deck, board, player, encounter, nemesis, memories
│   ├── ui/                # ui_hud, ui_screens, ui_map
│   └── data/              # codex_db (acesso ao Codex via SD/Mapper)
└── assets/                # Recursos separados por mídia
    ├── images/            # Ilustrações convertidas (.SC7, .SC12, paletas)
    ├── music/             # Faixas BGM (FM / SCC)
    ├── sound/             # Efeitos sonoros SFX (PSG)
    ├── texts/             # Textos do Codex, história e UI
    └── fonts/             # Fontes bitmap 6x8 (80 col) e 8x8 (64 col)
```

---

## 9. Decisões em Aberto (Para Próximos Ciclos)

1. **Idioma da Interface & Textos do Jogo:** Português (baseado em `docs/incident.md`), Inglês (fiel ao original) ou suporte bilíngue via arquivos de texto no SD?
2. **Mecânica de Memórias (*Journaling*) no MSX:** Digitação livre salva em `.TXT` no SD, seleção de frases-resumo rápidas, ou modo híbrido (digitação opcional + botão rápido "Registrar Memória")?
3. **Fonte Principal em SCREEN 7:** Validar visualmente no emulador se a leitura em **80 colunas** (`6×8`) fica confortável em monitor/CRT ou se vale oferecer alternância em tempo real entre **80 e 64 colunas**.
