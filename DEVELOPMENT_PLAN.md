# PulseCore — Plano de desenvolvimento

Este documento organiza o desenvolvimento do PulseCore em etapas progressivas. A ordem prioriza uma versão jogável antes da implementação de ferramentas avançadas e de recursos experimentais.

## Visão geral

| Etapa | Foco | Resultado esperado |
|---|---|---|
| 1 | Preparação do projeto | Estrutura C++, CMake e SDL funcionando |
| 2 | Janela, entrada e game loop | Aplicação interativa com atualização e renderização separadas |
| 3 | Áudio e tempo de jogo | Música reproduzida e referência temporal confiável |
| 4 | Notas e sistema de timing | Notas sincronizadas e avaliação das entradas |
| 5 | Gameplay básico | Partida completa com pontuação, combos e resultado |
| 6 | Beatmaps e seleção de músicas | Conteúdo carregado por arquivos e seleção antes da partida |
| 7 | Identidade PulseCore | Canais rítmicos, estabilidade do núcleo e apresentação visual própria |
| 8 | Áudio e feedback dinâmicos | Elementos sonoros e visuais reativos ao desempenho |
| 9 | Sistemas avançados | Editor, replay, calibração e estatísticas |
| 10 | Polimento e distribuição | Versão organizada, testada e documentada |

---

## Etapa 1 — Preparação do projeto

**Objetivo:** criar a base de desenvolvimento e garantir que o projeto possa ser compilado em um ambiente limpo.

### Tarefas

- Definir a versão de C++ utilizada.
- Escolher entre SDL2 e SDL3, considerando documentação, disponibilidade e necessidades de áudio e entrada.
- Configurar o CMake.
- Criar a estrutura inicial de diretórios e arquivos.
- Configurar a inclusão e o vínculo das dependências.
- Criar um executável mínimo.
- Documentar os passos para configurar e compilar o projeto.

### Entregáveis

- Projeto compilando por meio do CMake.
- Janela básica criada pela SDL.
- Instruções iniciais de build no README.

### Critério de conclusão

Uma pessoa deve conseguir clonar o repositório, seguir as instruções e compilar o executável sem depender de configurações locais não documentadas.

---

## Etapa 2 — Janela, entrada e game loop

**Objetivo:** implementar a estrutura que mantém o jogo em execução e recebe as ações do jogador.

### Tarefas

- Criar o ciclo principal do jogo.
- Processar eventos da SDL, incluindo fechamento da janela e comandos do teclado.
- Separar a lógica de atualização da renderização.
- Implementar controle de delta time para atualizações dependentes do tempo.
- Definir uma primeira organização para estados do jogo, como menu e partida.
- Exibir elementos simples na janela para validar a renderização.

### Entregáveis

- Janela que permanece ativa até o encerramento solicitado.
- Entrada de teclado detectada corretamente.
- Atualização e renderização organizadas em etapas distintas.

### Critério de conclusão

A aplicação deve responder aos eventos sem travar, permitir encerrar corretamente e manter a lógica do jogo independente da frequência de renderização.

---

## Etapa 3 — Áudio e referência temporal

**Objetivo:** estabelecer a reprodução musical e a fonte de tempo que será utilizada para sincronizar o gameplay.

### Tarefas

- Implementar carregamento e reprodução de um arquivo de áudio de teste.
- Adicionar controles básicos de reprodução, pausa e retomada.
- Investigar como a biblioteca de áudio escolhida informa a posição ou o tempo de reprodução.
- Definir uma representação de tempo para o jogo.
- Evitar que a posição das notas seja calculada apenas pela quantidade de frames transcorridos.
- Criar testes simples para observar diferenças entre o tempo do jogo e a reprodução do áudio.

### Entregáveis

- Música reproduzida dentro da aplicação.
- Controles básicos de áudio.
- Componente responsável por fornecer o tempo musical ao restante do jogo.

### Critério de conclusão

O jogo deve conseguir consultar uma referência temporal consistente durante a reprodução. A estratégia de sincronização e suas limitações devem estar documentadas.

---

## Etapa 4 — Notas e sistema de timing

**Objetivo:** fazer notas aparecerem e serem julgadas de acordo com o momento correto da música.

### Tarefas

- Definir a estrutura de dados de uma nota: canal, instante-alvo e tipo.
- Criar uma representação inicial das pistas e das notas na tela.
- Calcular a posição visual das notas a partir do tempo musical.
- Detectar as entradas do jogador nos canais correspondentes.
- Calcular a diferença entre o instante da entrada e o instante-alvo da nota.
- Definir janelas de precisão para Perfect, Great, Good e Miss.
- Tratar notas ignoradas, entradas antecipadas e entradas atrasadas.

### Entregáveis

- Notas que percorrem as pistas de acordo com o tempo da música.
- Detecção de acertos e erros.
- Julgamento de precisão baseado na diferença temporal.

### Critério de conclusão

A avaliação de uma entrada deve depender do erro temporal em relação à nota, e não do FPS. O comportamento deve continuar coerente em diferentes taxas de renderização.

---

## Etapa 5 — Gameplay básico

**Objetivo:** reunir áudio, notas e timing em uma partida completa, ainda sem depender das mecânicas experimentais do PulseCore.

### Tarefas

- Implementar pontuação por acerto.
- Criar sistema de combos.
- Definir como erros e notas perdidas afetam a pontuação.
- Exibir o julgamento recebido e os indicadores da partida.
- Detectar o fim da música e encerrar a partida.
- Criar uma tela de resultado com pontuação, precisão e maior combo.
- Preparar uma música e um mapa simples para testes.

### Entregáveis

- Uma partida completa do início ao fim.
- Pontuação e combo atualizados durante o jogo.
- Tela de resultado.

### Critério de conclusão

Deve ser possível iniciar uma música, jogar um mapa, receber julgamentos e consultar o resultado sem precisar reiniciar a aplicação.

---

## Etapa 6 — Beatmaps e seleção de músicas

**Objetivo:** deixar de depender de notas definidas diretamente no código e permitir carregar diferentes conteúdos.

### Tarefas

- Definir um formato próprio e documentado para beatmaps.
- Escolher um formato de serialização adequado, como JSON ou um formato textual simples.
- Implementar leitura e validação dos arquivos.
- Associar cada beatmap à música correspondente.
- Representar BPM, compasso, dificuldade e dados das notas.
- Criar uma tela simples de seleção de músicas e dificuldades.
- Preparar mensagens de erro para arquivos ausentes ou inválidos.

### Entregáveis

- Carregamento de beatmaps externos.
- Mais de uma música ou mapa disponível para seleção.
- Validação básica dos dados carregados.

### Critério de conclusão

Adicionar uma música ou dificuldade deve exigir a criação dos arquivos correspondentes, sem alterar a lógica central do gameplay.

---

## Etapa 7 — Identidade própria do PulseCore

**Objetivo:** introduzir a mecânica que diferencia o PulseCore de um jogo convencional de pistas e notas.

### Tarefas

- Consolidar o conceito do núcleo energético como elemento central da interface.
- Definir canais rítmicos associados a diferentes camadas musicais.
- Representar visualmente cada canal e seu padrão.
- Projetar o indicador de estabilidade do núcleo.
- Definir como acertos, erros e sequências influenciam essa estabilidade.
- Introduzir padrões rítmicos variados, como síncopes, pausas e subdivisões.
- Testar a leitura dos diferentes canais sem sobrecarregar a interface.

### Entregáveis

- Interface com identidade visual própria.
- Canais rítmicos identificáveis.
- Mecânica de estabilidade conectada ao desempenho do jogador.

### Critério de conclusão

A mecânica de canais e estabilidade deve ter impacto compreensível na partida e não funcionar apenas como decoração visual.

---

## Etapa 8 — Áudio e feedback dinâmicos

**Objetivo:** fazer a resposta audiovisual reforçar a relação entre o desempenho do jogador e o estado do núcleo.

### Tarefas

- Definir quais elementos visuais reagem ao desempenho.
- Criar efeitos para sequências de acertos, erros e mudanças de estabilidade.
- Investigar a reprodução ou ativação de camadas sonoras adicionais.
- Garantir que alterações sonoras não prejudiquem a referência temporal principal.
- Evitar efeitos excessivos que dificultem a leitura das notas.

### Entregáveis

- Feedback audiovisual conectado aos eventos da partida.
- Reações consistentes às mudanças de estabilidade.

### Critério de conclusão

Os efeitos devem melhorar a compreensão e a identidade da experiência sem prejudicar a sincronização ou a jogabilidade.

---

## Etapa 9 — Sistemas avançados

**Objetivo:** desenvolver ferramentas que ampliem a criação de conteúdo, a análise e a precisão do jogo.

Esta etapa pode ser dividida em projetos menores. Os sistemas abaixo não precisam ser implementados todos de uma vez.

### 9.1 — Editor de beatmaps

- Exibir uma linha temporal da música.
- Permitir adicionar, remover e mover notas.
- Ajustar BPM, compasso, subdivisões e dificuldade.
- Salvar e validar beatmaps no formato definido pelo projeto.

**Resultado esperado:** criar e editar mapas sem modificar manualmente os arquivos.

### 9.2 — Sistema de replay

- Registrar entradas do jogador e seus instantes.
- Salvar os dados da partida em arquivo.
- Reproduzir uma partida registrada.
- Comparar resultados entre execuções.

**Resultado esperado:** reproduzir uma partida a partir dos dados registrados, com comportamento consistente.

### 9.3 — Calibração de latência

- Criar um procedimento de calibração de entrada.
- Permitir ajustar a compensação de áudio e de comandos.
- Salvar as preferências do jogador.
- Exibir orientações para realizar a calibração.

**Resultado esperado:** permitir que o jogador ajuste a resposta do jogo ao próprio equipamento.

### 9.4 — Estatísticas e recordes

- Salvar recordes por música e dificuldade.
- Exibir precisão, pontuação, combo e distribuição dos julgamentos.
- Apresentar gráficos ou resumos de desempenho.

**Resultado esperado:** consultar e comparar resultados de partidas anteriores.

---

## Etapa 10 — Polimento e distribuição

**Objetivo:** preparar uma versão estável que outras pessoas consigam executar e avaliar.

### Tarefas

- Revisar a organização das classes e dos módulos.
- Remover código temporário e recursos de teste não utilizados.
- Tratar erros de carregamento, áudio e arquivos.
- Testar diferentes resoluções e taxas de renderização.
- Verificar a sincronização em diferentes condições de execução.
- Documentar controles, requisitos e instruções de compilação.
- Adicionar capturas de tela e um vídeo curto ao README.
- Conferir as licenças dos recursos distribuídos com o jogo.

### Entregáveis

- Versão executável e documentada.
- README atualizado com funcionalidades realmente implementadas.
- Instruções de build e execução reproduzíveis.

### Critério de conclusão

Uma pessoa deve conseguir configurar, compilar e executar o jogo seguindo a documentação, além de compreender seus controles e funcionalidades.

---

## Princípios técnicos para todo o desenvolvimento

- **Tempo musical como referência:** a posição e o julgamento das notas devem usar o relógio de reprodução do áudio ou uma referência temporal cuidadosamente sincronizada a ele, não a contagem de frames.
- **Separação de responsabilidades:** manter áudio, gameplay, renderização, entrada e carregamento de dados em componentes distintos.
- **Conteúdo separado do código:** músicas, beatmaps e configurações devem ser armazenados em arquivos próprios.
- **Escopo incremental:** validar cada sistema isoladamente antes de combiná-lo com os demais.
- **Dependências controladas:** manter o conjunto de bibliotecas pequeno e adicionar ferramentas opcionais somente quando houver necessidade clara.
- **Conteúdo com licença adequada:** utilizar músicas e recursos próprios ou autorizados para uso e distribuição.

## Primeira versão jogável (MVP)

A primeira versão considerada jogável deve incluir, no mínimo:

- Janela e game loop funcionais.
- Reprodução de uma música.
- Um beatmap carregado de arquivo.
- Pistas e notas sincronizadas com a música.
- Entrada de teclado e julgamentos de precisão.
- Pontuação, combo e tela de resultado.

O editor de beatmaps, o replay, os canais experimentais e a resposta musical dinâmica podem ficar para versões posteriores. O objetivo do MVP é validar primeiro a experiência fundamental de jogar no ritmo da música.
