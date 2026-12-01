# Configuração do Node-RED

## Requisitos
- Docker Desktop
- Node-RED
- Node-RED Dashboard 2.0
- SQLite

## Instalação
Execute no terminal:

```bash
docker run -d -p 1880:1880 --name nodered nodered/node-red
```

## Pacotes necessários

Instalar pelo menu Manage Palette:

- `@flowfuse/node-red-dashboard`
- `node-red-node-sqlite`

## Restaurar o fluxo
1. Baixar o arquivo JSON do projeto.
2. Abrir o Node-RED.
3. Acessar o menu.
4. Escolher Import.
5. Selecionar o arquivo JSON.
6. Clicar em Deploy.

## Acessos
- Editor: http://localhost:1880
- Dashboard: http://localhost:1880/dashboard

## Comunicação MQTT
- Broker: broker.emqx.io
- Porta: 1883
- Tópico principal: `automacao_esp32_84a2/#`

## Banco de dados
O projeto utiliza SQLite. Para preservar os registros, é necessário fazer uma cópia do banco de dados separadamente.

## Observação
O arquivo JSON exportado permite recuperar os fluxos do Node-RED. Os pacotes e o banco de dados precisam ser instalados ou restaurados no novo computador.
