# The Mansion Incident — MSX 2+ Edition

> **Versão Atual:** `1.1` — Codinome: ***"The Shining"*** *(Stephen King)*  
> **Plataforma Alvo:** MSX 2+ · 2048 KB (2 MB) Memory Mapper · MSX-DOS 2 · SD Disk · PSG + SCC + FM  
> **Linguagem & SDK:** C (SDCC) + [MSXgl](https://github.com/aoineko-fr/MSXgl)

<p align="center">
  <img src="images/VeniceAI_ODP06hPN28Ck4P_0.png" alt="Mansão Stepford sob a lua cheia — referência artística gótica" width="520" />
</p>

---

## ⚠️ Aviso Importante & Créditos ao Autor Original

Este é um **projeto estritamente pessoal e sem fins lucrativos, criado exclusivamente para fins de aprendizado** (programação em C com SDCC e biblioteca MSXgl para o computador clássico MSX 2+).

A obra original — ***The Mansion Incident – A Solo Survival Horror RPG*** (v1.11, licenciada sob CC BY-NC-SA 4.0) — é criação de **Travis Brightfield** (um hack de *Escape from Demon Castle Dracula*, de **Rob Hebert**).

- **O autor original ainda não foi consultado** sobre o uso de sua obra como referência para esta adaptação em MSX.
- **Assim que o jogo estiver em um estágio mais desenvolvido e apresentável, entrarei em contato diretamente com Travis Brightfield** para apresentar o projeto e alinhar permissões e créditos.
- Enquanto isso, **não deixe de conhecer, apoiar e apreciar o trabalho incrível do autor original no itch.io**:
  - 🎲 **Itch.io do Autor (Travis Brightfield):** https://biggayuniverse.itch.io
  - 🌐 **Site do Autor:** https://biggayuniverse.com
  - 🦇 **Jogo-base original (*Escape from Demon Castle Dracula*, por Rob Hebert):** https://nerdypapergames.itch.io

---

## 🏚️ Sobre o Projeto

***The Mansion Incident*** é um RPG solo de *survival horror* e exploração de masmorras que originalmente utiliza um livro-texto (*Codex*), um baralho completo de 54 cartas (com os dois Coringas), um dado `d6` e anotações de mesa.

A proposta desta adaptação é transformar o jogo em uma **experiência solo auxiliada pelo MSX 2+**:
- Você explora a sinuosa **Mansão Stepford**, resgata os **6 colegas perdidos da equipe I.R.I.S.** e tenta sobreviver ao perseguidor implacável (**The Nemesis**) até o resgate chegar.
- O **MSX 2+** cuida de toda a parte operacional: embaralhamento e controle do baralho, rolagem de dados (`d6`/`2d6`), cálculos de modificadores, inventário, estado de vida, distância de *backtracking*, rastreamento do Nemesis, persistência em disco (SD / MSX-DOS 2) e construção visual do tabuleiro — tudo acompanhado por **ilustrações góticas** e **trilha sonora atmosférica**!

---

## 🎨 Direção Artística (Referência Visual)

O jogo não depende de ação frenética, mas sim de **atmosfera densa, beleza gráfica e conforto de leitura** (fonte de **80 colunas** ou, no pior caso, **64 colunas**).

Nossa direção visual, baseada nas ilustrações de referência em `images/VeniceAI*.*`, adota uma estética de **gravura gótica / bico-de-pena de alto contraste** (preto profundo, tons de cinza e pergaminho envelhecido com acentos dramáticos em **vermelho-sangue**), que casa perfeitamente com a paleta programável do **MSX 2+**:

| Clima das Salas & Corredores | Estética do Mapa & Exploração |
| :---: | :---: |
| ![Corredor sombrio da mansão](images/VeniceAI_MQ2Ua5W1jDqE-r_0.png) | ![Mapa da mansão em pergaminho envelhecido](images/VeniceAI_657-1AFwp_KUBS_0.png) |

---

## 💻 Hardware Alvo & Stack Técnica

| Recurso | Alvo do Projeto |
| :--- | :--- |
| **Sistema** | MSX 2+ (V9958) |
| **Memória** | 2048 KB (2 MB) Memory Mapper |
| **Armazenamento / SO** | MSX-DOS 2 + SD Disk |
| **Áudio** | PSG + SCC + FM (MSX-MUSIC / OPLL) |
| **Texto & Gráficos** | Ilustrações de alta qualidade + texto em 80 colunas (mínimo 64 colunas) |
| **Toolchain** | SDCC (Small Device C Compiler) + MSXgl |

---

## 📦 Política de Releases (`X.Y`)

Este projeto adota releases frequentes no formato **`X.Y`**:
- **`X`** é incrementado a cada **novo kit / conjunto de funcionalidades** entregue.
- **`Y`** é incrementado **automaticamente a cada compilação**.
- Cada pacote/release recebe o codinome de um livro de **Stephen King**, **Neil Gaiman** ou **Clive Barker**.

| Release | Codinome | Autor | Escopo |
| :--- | :--- | :--- | :--- |
| **`1.1`** *(atual)* | ***The Shining*** | Stephen King | Documentação inicial, visão do projeto, referência artística e roadmap |

---

## 📚 Documentação do Projeto

- [OUTLINE.md](OUTLINE.md) — **Documento vivo** completo do projeto (regras adaptadas, arquitetura, direção de arte, checklist do que foi feito e do que falta fazer, e divisão das grandes tarefas/releases).
- [resume.txt](resume.txt) — Resumo rápido em texto puro do que já foi concluído.
- [CHANGELOG.md](CHANGELOG.md) — Histórico detalhado de cada release `X.Y`.
