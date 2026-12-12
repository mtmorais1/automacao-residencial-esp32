Documentação Técnica — Automação Residencial Inteligente com ESP32

1. Objetivo

Desenvolver um sistema de automação residencial utilizando ESP32, permitindo o controle automático e manual da iluminação, monitoramento de sensores e comunicação com uma interface de controle.

2. Componentes utilizados

* ESP32 Dev Module
* Sensor de presença PIR
* Sensor de luminosidade LDR
* Sensor de temperatura e umidade DHT22
* LED
* Botão push button
* Resistores
* Protoboard
* Jumpers e fios de conexão

3. Ligações dos componentes

Componente	Pino ESP32
DHT22	GPIO 15
PIR	GPIO 27
LDR (saída digital)	GPIO 34
LED	GPIO 23
Botão	GPIO 18

4. Funcionamento

O sistema utiliza os sensores para identificar presença e luminosidade no ambiente.

Quando o modo automático está ativado, o LED acende quando há presença e pouca luminosidade, conforme a leitura do sensor LDR.

Também é possível controlar o LED manualmente pelo botão ou pelo Dashboard do Node-RED.

5. Comunicação MQTT

A comunicação entre o ESP32 e o Node-RED é realizada por meio do protocolo MQTT.

* Broker: broker.emqx.io
* Porta: 1883
* Temperatura: automacao_esp32_84a2/temperatura
* Umidade: automacao_esp32_84a2/umidade
* Luminosidade: automacao_esp32_84a2/luminosidade
* Presença: automacao_esp32_84a2/presenca
* Estado da iluminação: automacao_esp32_84a2/iluminacao/estado
* Comando da iluminação: automacao_esp32_84a2/iluminacao/comando

6. Integração com Node-RED e SQLite

O Node-RED recebe os dados enviados pelo ESP32 por MQTT, apresenta as informações no Dashboard e permite enviar comandos para controlar a iluminação.

O SQLite é utilizado para armazenar os registros do sistema.

7. Desenvolvimento e testes

O projeto foi desenvolvido utilizando Arduino IDE, Wokwi, MQTT, Node-RED e SQLite.

Foram realizados testes na simulação e no protótipo físico, verificando o funcionamento dos sensores, do botão, do LED e da comunicação entre os sistemas.

8. Resultado

O projeto apresenta um sistema funcional de automação residencial, integrando sensores, controle de iluminação, comunicação MQTT, Dashboard e banco de dados.
