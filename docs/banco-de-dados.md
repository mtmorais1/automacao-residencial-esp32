# Banco de Dados SQLite

## Objetivo
Armazenar as informações recebidas dos sensores do ESP32 para permitir o registro e a consulta dos dados da automação residencial.

## Tecnologia utilizada
- Banco de dados: SQLite
- Integração: Node-RED
- Comunicação: MQTT

## Estrutura da tabela

Foi criada uma tabela chamada `sensores`, com os seguintes campos:

| Campo | Tipo | Descrição |
|---|---|---|
| id | INTEGER | Identificador do registro |
| temperatura | REAL | Temperatura medida |
| umidade | REAL | Umidade do ambiente |
| luminosidade | INTEGER | Leitura do LDR |
| presenca | INTEGER | Estado do sensor PIR |
| iluminacao | TEXT | Estado da iluminação |
| data_hora | DATETIME | Data e hora do registro |

## Funcionamento
O ESP32 envia os dados dos sensores pelo protocolo MQTT.

O Node-RED recebe as mensagens e utiliza o nó SQLite para armazenar as informações no banco de dados.

## Testes realizados
- [x] Criação da tabela sensores.
- [x] Configuração do SQLite no Node-RED.
- [x] Integração com o fluxo MQTT.
- [x] Teste de funcionamento do banco de dados.

## Observação
O banco de dados foi configurado e testado durante a simulação. A validação na montagem física ainda está pendente.
