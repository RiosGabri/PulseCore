# PulseCore — Plano de desenvolvimento

Este documento organiza o desenvolvimento do PulseCore como um **Rhythm-driven Bullet Hell**: um jogo de ação em arena no qual os padrões de projéteis e as fases dos confrontos são sincronizados com a música. A ordem prioriza primeiro um combate funcional e responsivo; depois, integra a camada rítmica e os sistemas avançados.

## Visão geral

| Etapa | Foco | Resultado esperado |
|---|---|---|
| 1 | Preparação do projeto | Estrutura C++, CMake e SDL compilando |
| 2 | Game loop e estrutura da aplicação | Janela, entrada, atualização, renderização e estados básicos |
| 3 | Jogador e arena | Movimentação 2D e limites da área de jogo |
| 4 | Sistema de projéteis | Projéteis e primeiros padrões de ataque |
| 5 | Colisões e combate básico | Primeiro ciclo jogável de sobrevivência e dano |
| 6 | Áudio e relógio musical | Reprodução de música e referência temporal confiável |
| 7 | Encontros e ataques sincronizados | Eventos e padrões de projéteis alinhados à música |
| 8 | Habilidades rítmicas e pontuação | Pulse/Parry, janelas de precisão e avaliação do jogador |
| 9 | Chefes e identidade PulseCore | Confronto completo com fases e apresentação audiovisual própria |
| 10 | Conteúdo e progressão | Seleção de músicas, encontros e dificuldades |
| 11 | Sistemas avançados | Editor, replay, calibração e estatísticas |
| 12 | Polimento e distribuição | Versão documentada, testada e reproduzível |

---

## Etapa 1 — Preparação do projeto

**Objetivo:** criar a base de desenvolvimento e garantir que o projeto possa ser compilado em um ambiente limpo.

### Tarefas

- Definir a versão do padrão C++.
- Escolher entre SDL2 e SDL3, considerando documentação, compatibilidade e necessidades de janela, entrada e áudio.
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

## Etapa 2 — Game loop e estrutura da aplicação

**Objetivo:** implementar a estrutura responsável por manter o jogo em execução, processar entradas e organizar a atualização e a renderização.

### Tarefas

- Criar o ciclo principal do jogo.
- Processar eventos da SDL, incluindo fechamento da janela e comandos do teclado.
- Separar lógica de atualização e renderização.
- Implementar controle de delta time para movimentação e simulação.
- Definir estados iniciais, como menu, partida e tela de resultado.
- Criar uma primeira camada de renderização 2D.
- Definir uma organização inicial para os módulos centrais, sem antecipar abstrações desnecessárias.

### Entregáveis

- Janela que permanece ativa até o encerramento solicitado.
- Entrada de teclado detectada corretamente.
- Atualização e renderização organizadas em etapas distintas.
- Transição funcional entre estados básicos da aplicação.

### Critério de conclusão

A aplicação deve responder aos eventos sem travar, permitir encerramento correto e manter a simulação independente da frequência de renderização.

---

## Etapa 3 — Jogador e arena

**Objetivo:** criar o espaço de jogo e permitir que o jogador se movimente de forma precisa dentro dele.

### Tarefas

- Definir dimensões e limites da arena.
- Criar a representação visual provisória do jogador.
- Implementar movimentação em duas dimensões.
- Normalizar movimento diagonal para evitar velocidade maior nas diagonais.
- Impedir que o jogador ultrapasse os limites da arena.
- Definir uma hitbox própria para o jogador, separada de sua representação visual.
- Implementar uma indicação visual da hitbox para testes, que poderá ser desativada posteriormente.
- Ajustar velocidade e resposta dos controles.

### Entregáveis

- Arena funcional.
- Jogador controlável por teclado.
- Hitbox definida e visualizável durante testes.

### Critério de conclusão

O jogador deve se movimentar de maneira consistente em diferentes taxas de FPS, respeitar os limites da arena e possuir uma área de colisão independente do sprite ou forma exibida.

---

## Etapa 4 — Sistema de projéteis e padrões de ataque

**Objetivo:** implementar a criação, movimentação e remoção de projéteis, além dos primeiros padrões característicos de Bullet Hell.

### Tarefas

- Definir os dados de um projétil: posição, direção, velocidade, raio ou forma de colisão e tempo de vida.
- Implementar movimento baseado em vetores e delta time.
- Criar um gerenciador de projéteis.
- Implementar remoção de projéteis fora da arena ou expirados.
- Criar padrões iniciais, como disparo direcionado, leque e disparo radial.
- Experimentar padrões adicionais, como espirais e ondas, após validar os primeiros.
- Separar a definição de um padrão de sua execução, para permitir reutilização.
- Testar cenários com muitos projéteis simultâneos.

### Entregáveis

- Projéteis que podem ser criados, atualizados e removidos.
- Pelo menos três padrões de ataque reutilizáveis.
- Um emissor de projéteis de teste.

### Critério de conclusão

Os padrões devem funcionar independentemente da taxa de renderização. O sistema deve suportar uma quantidade crescente de projéteis sem erros de ciclo de vida ou acúmulo de objetos fora da arena.

---

## Etapa 5 — Colisões e combate básico

**Objetivo:** transformar a movimentação e os projéteis em um primeiro ciclo de combate jogável.

### Tarefas

- Implementar detecção de colisão entre jogador e projéteis.
- Definir vida, dano e condição de derrota.
- Adicionar um breve período de invulnerabilidade após receber dano, caso faça sentido para o balanceamento.
- Implementar reinício da partida.
- Criar um inimigo ou emissor de teste que execute padrões em sequência.
- Exibir indicadores básicos, como vida e estado do jogador.
- Testar colisões nas bordas e em situações com muitos projéteis.

### Entregáveis

- Primeiro combate funcional.
- Jogador capaz de receber dano e perder a partida.
- Reinício funcional.
- HUD provisória.

### Critério de conclusão

Deve ser possível iniciar uma partida de teste, desviar de ataques, receber dano, perder e reiniciar sem reiniciar o executável.

---

## Etapa 6 — Áudio e relógio musical

**Objetivo:** integrar a reprodução musical e estabelecer uma referência temporal confiável para sincronizar os eventos do combate.

### Tarefas

- Definir a solução de áudio compatível com a versão da SDL escolhida.
- Implementar carregamento e reprodução de uma música de teste.
- Adicionar controles necessários para iniciar, pausar e retomar a reprodução durante o desenvolvimento.
- Investigar como obter ou manter uma referência do tempo efetivo de reprodução.
- Criar um componente responsável por fornecer o relógio musical ao restante do jogo.
- Tratar pausa, retomada e encerramento da música sem perder a referência temporal.
- Investigar compensação de latência e documentar as limitações iniciais.

### Entregáveis

- Música reproduzida dentro da aplicação.
- Controles básicos de reprodução.
- Relógio musical consultável pelos sistemas de gameplay.

### Critério de conclusão

Os sistemas do jogo devem conseguir consultar uma referência temporal estável associada à reprodução musical. A estratégia de sincronização e suas limitações devem estar documentadas.

---

## Etapa 7 — Encontros e ataques sincronizados

**Objetivo:** conectar o sistema de projéteis ao relógio musical para que os ataques façam parte da composição, em vez de apenas ocorrerem sobre a música.

### Tarefas

- Definir uma estrutura de evento de encontro, com instante musical, tipo de evento e parâmetros necessários.
- Representar BPM, compasso e subdivisões rítmicas.
- Definir referências a padrões de projéteis reutilizáveis.
- Criar uma linha temporal que dispare eventos com base no relógio musical.
- Sincronizar emissões de projéteis com batidas, contratempos e subdivisões.
- Permitir mudanças de padrão e intensidade em momentos definidos da música.
- Criar um encontro curto escrito manualmente para validar o formato.
- Evitar que o agendamento dos ataques dependa do FPS ou de atrasos acumulados por frames.

### Entregáveis

- Formato inicial para descrever encontros musicais.
- Eventos de ataque acionados pelo relógio musical.
- Um encontro de teste no qual os padrões acompanham a música.

### Critério de conclusão

Ao executar o mesmo encontro em condições diferentes de FPS, os ataques devem permanecer alinhados aos mesmos instantes musicais. O sistema deve suportar pausas e retomadas de forma previsível.

---

## Etapa 8 — Habilidades rítmicas e pontuação

**Objetivo:** introduzir ações opcionais cuja eficácia depende do momento em que são executadas em relação à música.

### Tarefas

- Escolher e implementar uma primeira habilidade, como Pulse (pulso defensivo) ou Parry (neutralização de projéteis próximos).
- Definir se a habilidade é ativada por comando direto, carga ou janela de oportunidade.
- Calcular o erro temporal entre a entrada e o instante rítmico esperado.
- Definir janelas de avaliação, como Perfect, Great, Good e Miss.
- Fazer a precisão afetar o resultado da habilidade sem tornar a sobrevivência dependente de acertar todas as batidas.
- Implementar pontuação e combos associados às ações rítmicas.
- Exibir feedback visual e sonoro para cada avaliação.

### Entregáveis

- Pelo menos uma habilidade rítmica funcional.
- Avaliação da precisão das ativações.
- Pontuação e combo básicos.

### Critério de conclusão

A habilidade deve responder de maneira consistente ao tempo musical. O jogador deve conseguir sobreviver usando movimentação e esquiva, enquanto a execução rítmica oferece vantagens e melhora a pontuação.

---

## Etapa 9 — Chefes e identidade PulseCore

**Objetivo:** transformar os sistemas construídos em um confronto completo e consolidar a identidade visual e mecânica do projeto.

### Tarefas

- Definir um primeiro chefe ou entidade central do confronto.
- Criar uma máquina de estados para controlar fases e transições do chefe.
- Associar cada fase a padrões de ataque e trechos da música.
- Criar variações de ritmo e densidade dos projéteis entre as fases.
- Definir uma direção visual baseada em energia, pulsos, frequências e ondas.
- Desenvolver efeitos visuais sincronizados com batidas e eventos importantes.
- Fazer o desempenho do jogador influenciar indicadores do núcleo ou efeitos de feedback, sem prejudicar a leitura dos projéteis.
- Ajustar a dificuldade e a legibilidade dos padrões.

### Entregáveis

- Um confronto completo com início, fases e encerramento.
- Chefe com diferentes padrões de ataque.
- Interface e efeitos visuais com identidade própria.

### Critério de conclusão

O confronto deve ser vencível ou resultar em derrota, apresentar mudanças perceptíveis entre as fases e demonstrar a integração entre música, ataques e habilidades rítmicas.

---

## Etapa 10 — Conteúdo e progressão

**Objetivo:** permitir que o jogador escolha diferentes músicas e confrontos sem alterar o código do gameplay.

### Tarefas

- Formalizar o formato dos arquivos de encontro e validar seus campos.
- Separar dados de música, padrões, eventos, fases e parâmetros de dificuldade.
- Criar uma tela de seleção de músicas ou confrontos.
- Criar níveis de dificuldade com variações planejadas de padrões e ritmo.
- Organizar os recursos em diretórios próprios.
- Tratar arquivos ausentes, inválidos ou incompatíveis.
- Preparar mais de um encontro de demonstração, respeitando as licenças dos recursos musicais.

### Entregáveis

- Seleção funcional de conteúdo.
- Carregamento de encontros externos.
- Mais de um encontro ou nível de dificuldade.

### Critério de conclusão

Adicionar um novo encontro deve depender principalmente de novos arquivos de dados e recursos, sem exigir alterações na lógica central de combate.

---

## Etapa 11 — Sistemas avançados

**Objetivo:** desenvolver ferramentas que ampliem a criação de encontros, a análise e a precisão do jogo. Os itens desta etapa podem ser tratados como projetos menores e implementados em momentos diferentes.

### 11.1 — Editor de encontros

- Exibir uma linha temporal associada à música.
- Permitir adicionar, remover e mover eventos.
- Associar eventos a padrões de projéteis e fases.
- Ajustar BPM, compasso, subdivisões e parâmetros de dificuldade.
- Salvar e validar os arquivos de encontro.

**Resultado esperado:** criar e editar encontros sem modificar manualmente os arquivos ou o código do jogo.

### 11.2 — Sistema de replay

- Registrar entradas do jogador com seus instantes.
- Registrar a seleção de conteúdo e as configurações relevantes da partida.
- Controlar sementes aleatórias quando houver padrões com variação procedural.
- Salvar os dados em arquivo.
- Reproduzir uma partida registrada e comparar resultados.

**Resultado esperado:** reproduzir uma execução com comportamento consistente o suficiente para análise e depuração.

### 11.3 — Calibração de latência

- Criar um procedimento para avaliar o atraso percebido entre áudio e entrada.
- Permitir ajustar a compensação de áudio e comandos.
- Salvar as preferências do jogador.
- Exibir orientações para realizar a calibração.

**Resultado esperado:** permitir que o jogador ajuste a resposta das habilidades rítmicas ao próprio equipamento.

### 11.4 — Estatísticas e recordes

- Salvar resultados por música, confronto e dificuldade.
- Exibir pontuação, precisão, dano recebido, tempo de sobrevivência e uso de habilidades.
- Apresentar resumos ou gráficos de desempenho.

**Resultado esperado:** consultar e comparar partidas anteriores.

---

## Etapa 12 — Polimento e distribuição

**Objetivo:** preparar uma versão estável que outras pessoas consigam executar e avaliar.

### Tarefas

- Revisar a organização dos módulos e das classes.
- Remover código temporário e recursos de teste não utilizados.
- Tratar erros de carregamento, áudio e arquivos.
- Testar diferentes resoluções e taxas de renderização.
- Verificar sincronização musical em diferentes condições de execução.
- Avaliar o desempenho em cenários com muitos projéteis.
- Revisar controles, legibilidade dos padrões e curva de dificuldade.
- Documentar requisitos, controles e instruções de compilação.
- Adicionar capturas de tela e um vídeo curto ao README.
- Conferir as licenças dos recursos distribuídos com o jogo.

### Entregáveis

- Versão executável e documentada.
- README atualizado com funcionalidades realmente implementadas.
- Instruções de build e execução reproduzíveis.

### Critério de conclusão

Uma pessoa deve conseguir configurar, compilar e executar o jogo seguindo a documentação, além de compreender seus controles e sistemas principais.

---

## Primeiro marco jogável — MVP

Para evitar que o escopo cresça antes de existir um jogo funcional, o primeiro MVP deve ser limitado ao seguinte:

- Uma arena 2D.
- Um personagem controlável.
- Colisões, vida e condição de derrota.
- Três padrões básicos de projéteis.
- Uma música de teste.
- Um encontro curto com ataques sincronizados à música.
- Uma habilidade rítmica simples.
- Uma tela de resultado com pontuação básica.

O MVP estará concluído ao final da **Etapa 9**, mesmo que o confronto tenha apenas um chefe, uma música e conteúdo visual provisório. Editor, replay, seleção extensa de músicas e calibração não são requisitos para esse primeiro marco.

## Princípios técnicos para todo o desenvolvimento

- **Música como referência temporal:** eventos musicais e ataques devem ser agendados a partir de um relógio associado à reprodução de áudio, não da contagem de frames.
- **Simulação independente da renderização:** movimentação, projéteis e colisões não devem depender diretamente do FPS.
- **Separação de responsabilidades:** manter áudio, entrada, renderização, combate, projéteis e carregamento de encontros em componentes distintos.
- **Dados separados do código:** músicas, padrões, encontros e configurações devem ser armazenados em arquivos próprios sempre que possível.
- **Aleatoriedade controlada:** padrões com variação procedural devem permitir registrar uma semente para facilitar testes e replays.
- **Otimização guiada por medição:** testar cenários com muitos projéteis antes de adotar técnicas como object pooling; otimizar quando houver evidência de necessidade.
- **Escopo incremental:** validar cada sistema isoladamente antes de combiná-lo com os demais.
