# Automação Residencial Inteligente com ESP32

## Sobre o projeto
Este projeto tem como objetivo desenvolver um sistema de automação residencial utilizando ESP32, sensores e comunicação MQTT.

O sistema permite controlar a iluminação automaticamente de acordo com a presença de pessoas e a luminosidade do ambiente, além de permitir o controle pelo computador.

## Simulação no Wokwi
[Acessar a simulação do projeto](https://wokwi.com/projects/481441532790002689)

## Componentes utilizados
- ESP32
- Sensor de presença PIR
- Sensor de luminosidade LDR
- Sensor de temperatura e umidade DHT22
- LED
- Botão
- Resistor de 220 Ω

## Funcionalidades
- Acionamento automático da iluminação.
- Detecção de presença.
- Identificação da luminosidade.
- Controle manual por botão.
- Monitoramento de temperatura e umidade.
- Controle da iluminação pelo Dashboard Node-RED.
- Comunicação MQTT.
- Armazenamento de dados em SQLite.

## Tecnologias utilizadas
- MicroPython
- ESP32
- Wokwi
- MQTT
- Node-RED
- SQLite
- GitHub

## Estrutura do repositório
- `codigo/`: código do ESP32.
- `docs/`: documentação do projeto.
- `imagens/`: imagens e registros da montagem.

## Situação atual
A simulação no Wokwi, a comunicação MQTT, o Dashboard e o banco de dados foram testados com sucesso.

A montagem do protótipo físico ainda está pendente.

## Autor
Projeto acadêmico desenvolvido para a disciplina de Engenharia Elétrica.
