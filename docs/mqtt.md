# Comunicação MQTT

## Objetivo
Implementar a comunicação MQTT entre o ESP32 e o Node-RED para enviar informações dos sensores e receber comandos de controle da iluminação.

## Broker utilizado
- Servidor: broker.emqx.io
- Porta: 1883
- Protocolo: MQTT
- Biblioteca no ESP32: umqtt.simple

## Tópicos MQTT

### Envio do ESP32 para o Node-RED

| Tópico | Informação |
|---|---|
| automacao_esp32_84a2/temperatura | Temperatura |
| automacao_esp32_84a2/umidade | Umidade |
| automacao_esp32_84a2/luminosidade | Luminosidade |
| automacao_esp32_84a2/presenca | Detecção de presença |
| automacao_esp32_84a2/iluminacao/estado | Estado da iluminação |

### Envio do Node-RED para o ESP32

| Tópico | Comando |
|---|---|
| automacao_esp32_84a2/iluminacao/comando | ON, OFF ou AUTO |

## Funcionamento
O ESP32 conecta-se à rede Wi-Fi do Wokwi e ao broker MQTT da EMQX.

Os dados dos sensores são publicados a cada dois segundos. O Node-RED recebe essas informações e atualiza o Dashboard e o banco de dados SQLite.

O Dashboard também permite enviar comandos para ligar, desligar ou colocar a iluminação em modo automático.

## Testes realizados
- [x] Conexão MQTT do
