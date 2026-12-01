# Dashboard Node-RED

## Objetivo
Permitir o monitoramento dos sensores e o controle da iluminação pelo computador.

## Ferramentas utilizadas
- Node-RED
- Node-RED Dashboard 2.0 (FlowFuse)
- Comunicação MQTT

## Informações do projeto
O sistema recebe informações do ESP32, como temperatura, umidade, luminosidade e presença.

## Controles disponíveis
- Ligar a iluminação.
- Desligar a iluminação.
- Ativar o modo automático.

## Funcionamento
O ESP32 envia os dados dos sensores pelo MQTT. O Node-RED recebe essas informações e atualiza o Dashboard.

O usuário também pode enviar comandos pelo painel para controlar a iluminação.

## Testes realizados
- [x] Abertura do Dashboard no computador.
- [x] Atualização da presença após movimento no sensor PIR.
- [x] Acionamento da iluminação pelo painel.
- [x] Desligamento da iluminação pelo painel.
- [x] Comunicação com o ESP32 pelo Wokwi.

## Observação
O Dashboard foi testado com a simulação Wokwi. A validação com o protótipo físico ainda está pendente.
