# 🔬 Laboratório Aberto — Arduino, ESP32 e IoT

**Aprender, experimentar, construir e partilhar tecnologia.**

Bem-vindo ao Laboratório Aberto de Arduino, ESP32 e IoT!

Este repositório é um espaço de aprendizagem prática dedicado à electrónica, programação de microcontroladores, sistemas embarcados, robótica e Internet das Coisas (IoT).

Aqui encontrarás experiências práticas, testes individuais de componentes electrónicos, tutoriais, circuitos, códigos-fonte e projectos completos, organizados por níveis de dificuldade.

O nosso objectivo é tornar a aprendizagem tecnológica mais acessível, permitindo que estudantes, programadores, makers e entusiastas aprendam, experimentem, desenvolvam soluções e partilhem conhecimento.

Não precisas de ser especialista para começar. Basta curiosidade, vontade de aprender e alguns componentes electrónicos.

---

## 📌 Índice

- [Sobre o laboratório](#-sobre-o-laboratório)
- [O que vais encontrar](#-o-que-vais-encontrar)
- [Áreas de aprendizagem](#-áreas-de-aprendizagem)
- [Níveis de dificuldade](#-níveis-de-dificuldade)
- [Catálogo de projectos](#-catálogo-de-projectos)
- [Como começar](#-como-começar)
- [Estrutura dos projectos](#-estrutura-dos-projectos)
- [Ferramentas recomendadas](#-ferramentas-recomendadas)
- [Requisitos para reproduzir os projectos](#-requisitos-para-reproduzir-os-projectos)
- [Como contribuir](#-como-contribuir)
- [Sugestões e reporte de problemas](#-sugestões-e-reporte-de-problemas)
- [Segurança electrónica](#-segurança-electrónica)
- [Licença](#-licença)
- [Agradecimentos](#-agradecimentos)

---

## 💡 Sobre o laboratório

O Laboratório Aberto nasceu com o propósito de criar um espaço onde a teoria se transforma em prática.

Em vez de disponibilizar apenas códigos-fonte, procuramos documentar todo o processo de desenvolvimento de cada experiência ou projecto.

Cada publicação deve permitir que qualquer pessoa consiga:

- Compreender o funcionamento dos componentes utilizados.
- Identificar os materiais necessários.
- Reproduzir as ligações electrónicas.
- Instalar as ferramentas e bibliotecas necessárias.
- Carregar e executar o código-fonte.
- Realizar testes e verificar os resultados.
- Modificar e melhorar o projecto.

Acreditamos que a melhor forma de aprender tecnologia é experimentar, construir, testar e partilhar conhecimento.

## 🧪 O que vais encontrar

O laboratório reúne diferentes tipos de conteúdos:

| Conteúdo               | Descrição                                                               |
| ---------------------- | ----------------------------------------------------------------------- |
| Testes de componentes  | Experiências individuais com sensores, módulos e actuadores.            |
| Tutoriais              | Explicações práticas de conceitos de electrónica e programação.         |
| Circuitos electrónicos | Diagramas de ligação e esquemas de montagem.                            |
| Código-fonte           | Exemplos de programação para Arduino e ESP32.                           |
| Simulações             | Circuitos e experiências em ambientes de simulação, quando disponíveis. |
| Projectos integrados   | Soluções que combinam vários componentes e tecnologias.                 |
| Projectos IoT          | Aplicações de monitorização, comunicação e automação.                   |
| Desafios práticos      | Actividades para desenvolver conhecimentos e estimular a criatividade.  |

## 🛠️ Áreas de aprendizagem

Ao explorar o repositório, terás contacto com diferentes áreas tecnológicas:

- **Electrónica:** componentes analógicos e digitais, circuitos, alimentação e sinais.
- **Programação:** lógica, funções, estruturas de controlo e programação de microcontroladores.
- **Sistemas embarcados:** desenvolvimento e integração de hardware e software.
- **Sensores e actuadores:** aquisição de dados e controlo de dispositivos.
- **Robótica:** motores, drivers, mecanismos e sistemas autónomos.
- **Comunicação:** UART, I2C, SPI, Wi-Fi, Bluetooth, ESP-NOW e MQTT.
- **Internet das Coisas:** dispositivos conectados, monitorização e controlo remoto.
- **Automação:** criação de sistemas inteligentes e automatizados.

## 📊 Níveis de dificuldade

Os conteúdos estão organizados de forma progressiva, desde as primeiras experiências até ao desenvolvimento de sistemas mais completos.

| Nível | Categoria                   | Descrição                                         |
| ----- | --------------------------- | ------------------------------------------------- |
| 0     | Primeiros passos            | Fundamentos de electrónica e programação.         |
| 1     | Sensores                    | Testes e utilização de sensores individuais.      |
| 2     | Actuadores e drivers        | Controlo de motores, relés e outros dispositivos. |
| 3     | Comunicação e conectividade | Protocolos, displays e redes.                     |
| 4     | Projectos integrados        | Combinação de sensores, actuadores e módulos.     |
| 5     | Sistemas avançados          | IoT, automação e sistemas distribuídos.           |

Não precisas de começar pelo nível mais avançado. Recomendamos seguir a sequência para consolidar os conhecimentos progressivamente.

---

## 📚 Catálogo de projectos

Os projectos estão agrupados por categoria e identificados por números para facilitar a navegação e a organização.

### 00 — Primeiros passos

**Objectivo:** aprender os fundamentos da programação e da utilização de microcontroladores.

| ID  | Projecto                             | Plataforma      |
| --- | ------------------------------------ | --------------- |
| 001 | Primeiro LED — Blink                 | Arduino / ESP32 |
| 002 | Monitor Serial                       | Arduino / ESP32 |
| 003 | Botão de pressão                     | Arduino / ESP32 |
| 004 | Controlo de LED com potenciómetro    | Arduino / ESP32 |
| 005 | Semáforo electrónico                 | Arduino / ESP32 |
| 006 | Controlo de LEDs por comandos Serial | Arduino / ESP32 |

### 01 — Testes de sensores

**Objectivo:** compreender o funcionamento e a utilização individual de diferentes sensores.

| ID  | Projecto                                    | Componente         |
| --- | ------------------------------------------- | ------------------ |
| 101 | Testando o sensor LDR                       | LDR                |
| 102 | Testando o sensor NTC                       | NTC                |
| 103 | Testando o sensor de temperatura e humidade | DHT11 / DHT22      |
| 104 | Testando o sensor ultrassónico              | HC-SR04            |
| 105 | Testando o sensor de movimento              | PIR                |
| 106 | Testando o sensor de humidade do solo       | Sensor capacitivo  |
| 107 | Testando o joystick                         | Joystick analógico |
| 108 | Testando o acelerómetro e giroscópio        | MPU6050            |

### 02 — Testes de actuadores e drivers

**Objectivo:** aprender a controlar dispositivos electrónicos e motores.

| ID  | Projecto                            | Componente |
| --- | ----------------------------------- | ---------- |
| 201 | Testando um LED RGB                 | LED RGB    |
| 202 | Testando um buzzer                  | Buzzer     |
| 203 | Testando um servo motor             | SG90       |
| 204 | Testando um módulo relé             | Relé       |
| 205 | Testando o driver de motores        | L298N      |
| 206 | Testando o driver de motores        | TB6612FNG  |
| 207 | Testando o driver de motor de passo | ULN2003    |
| 208 | Testando LEDs endereçáveis          | WS2812B    |

### 03 — Comunicação e conectividade

**Objectivo:** explorar os protocolos de comunicação e funcionalidades de conectividade.

| ID  | Projecto                      | Tecnologia |
| --- | ----------------------------- | ---------- |
| 301 | Scanner de dispositivos I2C   | I2C        |
| 302 | Testando display OLED         | SSD1306    |
| 303 | Testando display LCD          | LCD 16x2   |
| 304 | Comunicação entre duas placas | UART       |
| 305 | ESP32 como Access Point       | Wi-Fi      |
| 306 | Servidor Web no ESP32         | HTTP       |
| 307 | Comunicação entre ESP32       | ESP-NOW    |
| 308 | Publicação de dados IoT       | MQTT       |

### 04 — Projectos integrados

**Objectivo:** combinar conhecimentos de electrónica e programação na construção de sistemas funcionais.

| ID  | Projecto                         | Tecnologias principais     |
| --- | -------------------------------- | -------------------------- |
| 401 | Sistema de estacionamento        | HC-SR04, buzzer e LEDs     |
| 402 | Estação meteorológica            | ESP32, DHT e OLED          |
| 403 | Sistema de iluminação automática | LDR e LEDs                 |
| 404 | Sistema de irrigação automática  | ESP32 e sensor de humidade |
| 405 | Sistema de identificação RFID    | RC522 e servo              |
| 406 | Robô seguidor de linha           | Sensores IR e motores      |
| 407 | Robô evita-obstáculos            | HC-SR04 e motores          |
| 408 | Sistema de registo de dados      | ESP32 e microSD            |

### 05 — Sistemas avançados de IoT e automação

**Objectivo:** desenvolver sistemas completos, integrando hardware, software, comunicação e interfaces.

| ID  | Projecto                                    | Tecnologias principais      |
| --- | ------------------------------------------- | --------------------------- |
| 501 | Estufa inteligente                          | ESP32 e sensores ambientais |
| 502 | Sistema de automação residencial            | ESP32 e interface Web       |
| 503 | Rede de sensores sem fios                   | ESP-NOW e gateway           |
| 504 | Sistema de monitorização ambiental IoT      | ESP32 e MQTT                |
| 505 | Sistema de controlo local                   | ESP32 e API REST            |
| 506 | Sistema de monitorização de salas           | ESP-NOW e sensores          |
| 507 | Plataforma de monitorização de dispositivos | MQTT e dashboard            |
| 508 | Estação IoT de monitorização agrícola       | Sensores e comunicação IoT  |

> Nota: o catálogo será actualizado progressivamente. A disponibilidade de código, circuitos, simulações e documentação será indicada individualmente em cada projecto.

---

## 🚀 Como começar

Se estás a começar agora, recomendamos seguir estes passos:

### 1. Prepara o teu ambiente

Instala uma das ferramentas de programação suportadas:

- [Arduino IDE](https://www.arduino.cc/en/software)
- [Visual Studio Code](https://code.visualstudio.com/)
- [PlatformIO](https://platformio.org/)

### 2. Obtém o repositório

Clona o repositório para o teu computador:

```bash
git clone https://github.com/ElectroCode-soluctions/arduino---esp32---labs.git
```

Entra na pasta:

```bash
cd arduino-esp32-labs
```

### 3. Escolhe um projecto

Abre a pasta `projects/`, selecciona uma categoria e escolhe um projecto adequado ao teu nível de conhecimento.

### 4. Consulta o README do projecto

Antes de realizar qualquer montagem:

1. Lê a descrição e os objectivos.
2. Verifica os materiais necessários.
3. Consulta o esquema de ligação.
4. Prepara o ambiente de desenvolvimento.
5. Segue as instruções de montagem.
6. Carrega o código na placa.
7. Realiza os testes.

### 5. Experimenta e melhora

Depois de reproduzires o projecto, experimenta modificar o código, adicionar componentes ou implementar novas funcionalidades.

A aprendizagem não termina quando o circuito funciona. É aí que começa a exploração!

---

## 📁 Estrutura dos projectos

Para manter o repositório organizado, todos os projectos devem seguir uma estrutura de documentação padronizada.

Exemplo:

```text
arduino-esp32-labs/
│
├── README.md
├── CONTRIBUTING.md
├── LICENSE
│
├── docs/
│
├── projects/
│   │
│   ├── 00-primeiros-passos/
│   │   ├── 001-blink-led/
│   │   └── 002-monitor-serial/
│   │
│   ├── 01-sensores/
│   │   ├── 101-sensor-ldr/
│   │   └── 102-sensor-ntc/
│   │
│   ├── 02-actuadores-e-drivers/
│   │
│   ├── 03-comunicacao-e-conectividade/
│   │
│   ├── 04-projectos-integrados/
│   │
│   └── 05-projectos-iot-avancados/
│
└── .github/
    ├── ISSUE_TEMPLATE/
    └── PULL_REQUEST_TEMPLATE.md
```

### O que cada projecto deve conter?

Sempre que aplicável, cada projecto deverá incluir:

- `README.md` — documentação e instruções completas.
- `code/` — código-fonte.
- `circuit/` — esquemas e tabelas de ligações.
- `media/` — fotografias e vídeos de demonstração.
- `libraries.txt` — bibliotecas e dependências.
- Ficheiros de simulação — quando disponíveis.

O objectivo é manter uma experiência consistente em todo o laboratório.

---

## 🔧 Ferramentas recomendadas

Estas são algumas das ferramentas utilizadas ou recomendadas para acompanhar os projectos:

| Ferramenta  | Utilização                             | Site                                             |
| ----------- | -------------------------------------- | ------------------------------------------------ |
| Arduino IDE | Programação de microcontroladores      | [arduino.cc](https://www.arduino.cc/en/software) |
| PlatformIO  | Desenvolvimento de sistemas embarcados | [platformio.org](https://platformio.org/)        |
| Wokwi       | Simulação de circuitos                 | [wokwi.com](https://wokwi.com/)                  |
| Fritzing    | Diagramas de ligações electrónicas     | [fritzing.org](https://fritzing.org/)            |
| KiCad       | Esquemas e desenho de PCB              | [kicad.org](https://www.kicad.org/)              |
| Git         | Controlo de versões                    | [git-scm.com](https://git-scm.com/)              |
| GitHub      | Partilha e colaboração                 | [github.com](https://github.com/)                |

---

## 📋 Requisitos para reproduzir os projectos

Antes de começares qualquer experiência, verifica:

- Se tens a placa correcta.
- Se os componentes são compatíveis.
- Se a alimentação utilizada é adequada.
- Se conheces os pinos de ligação.
- Se tens as bibliotecas necessárias.
- Se estás a utilizar o código correspondente à tua placa.
- Se consultaste todas as instruções e precauções.

Alguns projectos poderão exigir materiais adicionais, módulos específicos ou ferramentas de medição.

---

## 🤝 Como contribuir

Este laboratório é aberto à participação da comunidade.

Acreditamos que a partilha de conhecimento melhora a qualidade dos projectos e permite que mais pessoas tenham acesso à aprendizagem tecnológica.

Podes contribuir de várias formas:

**1. Criar novos projectos**

Desenvolve uma experiência, documenta-a e partilha os ficheiros necessários para a sua reprodução.

**2. Melhorar projectos existentes**

Corrige erros, melhora códigos, actualiza diagramas ou acrescenta funcionalidades.

**3. Melhorar a documentação**

Ajuda a tornar as instruções mais claras, completas e acessíveis.

**4. Reportar problemas**

Encontraste um erro no código ou uma ligação incorrecta? Informa-nos através de uma Issue.

**5. Partilhar experiências**

Reproduz um projecto, documenta os resultados e partilha as tuas melhorias.

### Processo de contribuição

1. Faz um Fork deste repositório.
2. Clona o teu Fork para o computador.
3. Cria uma branch para as tuas alterações.
4. Desenvolve e testa a tua contribuição.
5. Documenta todas as alterações.
6. Faz um Pull Request para este repositório.

Consulta o ficheiro [CONTRIBUTING.md](CONTRIBUTING.md) para conhecer as regras e os padrões de contribuição.

---

## 💬 Sugestões e reporte de problemas

Tens uma ideia para um novo projecto? Encontraste algum problema? Gostarias de ver determinado sensor, módulo ou tecnologia no laboratório?

Participa através de:

- [GitHub Issues](../../issues) — reportar problemas e sugerir melhorias.
- [GitHub Discussions](../../discussions) — partilhar ideias e trocar conhecimentos.
- [Pull Requests](../../pulls) — propor alterações e novos projectos.

Toda a participação construtiva é bem-vinda!

---

## ⚠️ Segurança electrónica

A segurança deve ser uma prioridade em todas as experiências.

Antes de montar qualquer circuito:

- Verifica a tensão de funcionamento dos componentes.
- Confirma a polaridade das ligações.
- Respeita os limites eléctricos dos pinos GPIO.
- Não ligues motores directamente aos pinos do microcontrolador.
- Utiliza drivers e fontes de alimentação adequadas.
- Desliga a alimentação antes de alterar as ligações.
- Não experimentes circuitos ligados directamente à rede eléctrica doméstica.

Os projectos devem ser reproduzidos de acordo com os esquemas e as respectivas recomendações de segurança.

---

## 📜 Licença

A licença deste repositório será definida antes da distribuição pública dos conteúdos.

Os códigos, diagramas, fotografias e outros materiais poderão ter condições de utilização diferentes. Consulta a licença e as indicações de cada projecto antes de reutilizares ou redistribuíres os conteúdos.

---

## 🙌 Agradecimentos

Agradecemos a todos os estudantes, programadores, makers, entusiastas e colaboradores que participam nesta iniciativa.

Cada experiência partilhada, cada erro corrigido e cada projecto desenvolvido contribui para uma comunidade tecnológica mais forte.

**Aprender é experimentar. Construir é transformar ideias em realidade. Partilhar é permitir que outros também consigam.**

---

\<p align="center">
&#x20; \*\*LABORATÓRIO ABERTO — ARDUINO, ESP32 & IoT\*\*

*Aprender. Experimentar. Construir. Partilhar.*

\</p>

\<p align="center">
&#x20; Desenvolvido e mantido por \*\*ECS\*\*
\</p>
