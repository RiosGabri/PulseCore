# PulseCore

**PulseCore** é um projeto de jogo de ação em C++ que combina elementos de **Bullet Hell (Danmaku)** com mecânicas de ritmo. A proposta é colocar o jogador em uma arena repleta de padrões de projéteis sincronizados com a música. Para sobreviver, será necessário observar os ataques, movimentar-se pelo espaço e executar habilidades no momento certo.

A música não funciona apenas como trilha sonora: ela também orienta o ritmo dos confrontos. Batidas, compassos, subdivisões e mudanças de intensidade podem determinar quando os inimigos atacam e como seus projéteis se comportam.

## Conceito de gameplay

O jogador controla um núcleo em uma arena e enfrenta inimigos ou chefes que executam sequências de ataques musicais. O objetivo principal é sobreviver aos padrões de projéteis. A precisão rítmica entra como uma camada adicional: habilidades especiais, como um pulso defensivo ou uma esquiva aprimorada, podem oferecer vantagens quando executadas no tempo correto.

O ciclo básico de uma partida será:

1. Iniciar um confronto associado a uma música.
2. Ler os padrões de ataque apresentados na arena.
3. Desviar dos projéteis e evitar colisões.
4. Usar habilidades rítmicas em momentos oportunos.
5. Sobreviver às fases do confronto e consultar o resultado.

## Funcionalidades planejadas

- Movimentação do jogador em uma arena 2D.
- Sistema de projéteis com padrões variados, como disparos radiais, espirais e sequências direcionadas.
- Detecção de colisões, dano e condições de derrota.
- Reprodução musical e sincronização dos ataques com o tempo da música.
- Arquivos de encontro que descrevem eventos, padrões de projéteis e fases.
- Inimigos e chefes com sequências de ataques próprias.
- Habilidades especiais com janelas de execução rítmica, como Pulse ou Parry.
- Avaliação de precisão, combos, pontuação e recordes.
- Diferentes músicas, confrontos e níveis de dificuldade.

Recursos como editor de encontros, replay de partidas, calibração de latência e estatísticas detalhadas ficam previstos para etapas posteriores.

## Direção do projeto

O diferencial do PulseCore será a integração entre o combate de Bullet Hell e a estrutura temporal da música. Os ataques não devem apenas acontecer enquanto uma música toca: seus padrões serão planejados em relação às batidas, subdivisões e mudanças da composição.

A prioridade é manter a experiência de Bullet Hell acessível e responsiva, usando o ritmo para dar identidade aos confrontos. A sobrevivência será o objetivo principal; a precisão musical será uma camada de domínio e pontuação.

## Tecnologias previstas

- **C++** — linguagem principal.
- **SDL2** — janela, eventos, entrada e recursos de áudio.
- **CMake** — configuração e gerenciamento do processo de build.
- **Dear ImGui** — opcional, para ferramentas internas de desenvolvimento, como inspeção de estados ou protótipos de edição.

## Compilação

### Pré-requisitos

- Um compilador C++ com suporte a C++17.
- CMake 3.16 ou superior.
- SDL2 e seus arquivos de desenvolvimento.

No Ubuntu ou Debian, instale as dependências com:

```sh
sudo apt update
sudo apt install build-essential cmake libsdl2-dev
```

### Configurar e compilar

Na raiz do repositório, gere os arquivos de build e compile o executável:

```sh
cmake -S . -B build
cmake --build build
```

### Executar

No Linux, inicie o programa com:

```sh
./build/PulseCore
```

Uma janela de 800 × 600 será aberta. Feche a janela para encerrar o programa.

## Desenvolvimento

O desenvolvimento será dividido em etapas. Primeiro será construída uma base 2D com movimentação, projéteis, colisões e um combate funcional. Depois, a reprodução musical será integrada ao sistema de encontros para sincronizar os ataques. Habilidades rítmicas, confrontos com chefes e ferramentas avançadas serão adicionados gradualmente.

Consulte [`DEVELOPMENT_PLAN.md`](DEVELOPMENT_PLAN.md) para ver os objetivos, entregáveis e critérios de conclusão de cada etapa.

## Status

**Base inicial.** O projeto configura e compila com CMake e SDL2 e abre uma janela básica. As demais funcionalidades descritas continuam planejadas.

## Créditos e conteúdo de terceiros

Músicas, imagens, fontes, efeitos sonoros e demais recursos utilizados deverão ser próprios ou possuir licença compatível com o uso e a distribuição do projeto. Jogos e vídeos usados como referência servem apenas como inspiração; o PulseCore terá implementação e identidade próprias.