Automação Residencial Inteligente com ESP32

Sobre o projeto

Este projeto tem como objetivo desenvolver um sistema de automação residencial utilizando ESP32, sensores e comunicação MQTT, permitindo o controle e monitoramento inteligente da iluminação.

O sistema conta com uma simulação no Wokwi e um protótipo físico, além da integração com Node-RED e armazenamento de dados em SQLite.

Funcionalidades

* Controle manual da iluminação por botão.
* Detecção de presença com sensor PIR.
* Detecção de luminosidade com sensor LDR.
* Acionamento automático do LED.
* Temporizador de desligamento de 10 segundos.
* Monitoramento de temperatura e umidade com DHT22.
* Comunicação MQTT entre ESP32 e Node-RED.
* Controle e monitoramento pelo Dashboard.
* Armazenamento de informações no banco SQLite.

Componentes eletrônicos

* ESP32 Dev Module
* Sensor de presença PIR
* Sensor de luminosidade LDR
* Sensor de temperatura e umidade DHT22
* Botão push button
* LED
* Resistores
* Protoboard
* Jumpers e fios de conexão

Tecnologias utilizadas

* ESP32
* Arduino IDE / C++
* Wokwi
* MQTT
* Node-RED
* SQLite
* Docker

Estrutura do projeto

* codigo/ — código da simulação no Wokwi.
* docs/ — documentação do projeto.
* imagens/ — imagens do desenvolvimento e do protótipo.
* node-red/ — arquivos do fluxo de automação.
* CHECKLIST.md — acompanhamento das etapas do projeto.

Observação: o código do Wokwi e o código utilizado no protótipo físico são mantidos separadamente.

Simulação

Projeto disponível no Wokwi:

https://wokwi.com/projects/481441532790002689

Protótipo físico

O protótipo foi montado e testado utilizando o ESP32, LED, sensores e demais componentes eletrônicos do projeto.

Demonstração

O vídeo de apresentação demonstra o funcionamento do sistema e suas principais funcionalidades.

Status do projeto

Projeto desenvolvido, com simulação, protótipo físico, comunicação MQTT, Dashboard Node-RED e banco de dados SQLite implementados e testados.
