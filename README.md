# PulseCore

**PulseCore** é um projeto de jogo de ritmo desenvolvido em C++. Inspirado em jogos como *osu!mania*, *Friday Night Funkin'* e *StepMania*, o projeto busca combinar a experiência de acertar notas no ritmo da música com uma mecânica própria baseada na sincronização de diferentes canais rítmicos.

A proposta é que o jogador controle um núcleo energético formado por canais que representam diferentes camadas musicais. Ao acompanhar os padrões de cada canal, o jogador mantém o núcleo sincronizado. O desempenho também poderá influenciar elementos visuais e sonoros da partida.

## Objetivos

- Desenvolver um jogo de ritmo com identidade visual e mecânica próprias.
- Praticar C++ por meio de uma aplicação de maior porte.
- Trabalhar com áudio, entrada de teclado, temporização e game loop.
- Explorar organização de código, gerenciamento de memória e arquitetura de software.
- Construir ferramentas próprias para criação e análise de mapas musicais.

## Funcionalidades planejadas

- Sistema de pistas, canais e notas musicais.
- Leitura de comandos do teclado e avaliação da precisão das entradas.
- Sincronização das notas com o tempo de reprodução da música.
- Pontuação, combos e avaliações como **Perfect**, **Great**, **Good** e **Miss**.
- Músicas e níveis de dificuldade diferentes.
- Indicador de estabilidade do núcleo, influenciado pelo desempenho.
- Efeitos visuais e sonoros reativos à partida.
- Recordes e estatísticas de desempenho.

Em etapas posteriores, o projeto poderá incluir um editor de beatmaps, sistema de replay e ferramentas de calibração de latência.

## Tecnologias previstas

- **C++** — linguagem principal.
- **SDL2 ou SDL3** — janela, entrada e recursos de áudio.
- **CMake** — configuração e gerenciamento do processo de build.
- **Dear ImGui** — opcional, para ferramentas internas de desenvolvimento.

A escolha entre SDL2 e SDL3 será definida no início da implementação.

## Desenvolvimento

O projeto será desenvolvido gradualmente. A primeira meta é construir uma versão jogável com reprodução musical, notas sincronizadas, detecção de entradas e avaliação de precisão. Os elementos que dão identidade ao PulseCore e as ferramentas avançadas serão adicionados depois que esse núcleo estiver estável.

Consulte [`DEVELOPMENT_PLAN.md`](DEVELOPMENT_PLAN.md) para acompanhar as etapas previstas.

## Status

**Planejamento.** As funcionalidades e tecnologias descritas representam o escopo pretendido e ainda não indicam recursos já implementados.

## Créditos e conteúdo de terceiros

As músicas, imagens, fontes e outros recursos utilizados deverão ser próprios ou ter uma licença que permita seu uso e sua distribuição. Os jogos citados são referências de inspiração, não partes deste projeto.
