# Checklist do Projeto
## Automação Residencial Inteligente com ESP32

| Nº | Critério | Status |
|---|---|---|
| 1 | Entradas e saídas | Implementado e testado no Wokwi |
| 2 | Periférico dedicado (ADC e temporizador) | ADC e temporizador implementados |
| 3 | Comunicação MQTT | Implementada e testada |
| 4 | Banco de dados SQL (SQLite) | Implementado e testado |
| 5 | Simulação no Wokwi | Funcionando |
| 6 | Protótipo físico em bancada | Pendente |
| 7 | Dashboard Node-RED | Implementado e testado |
| 8 | Repositório GitHub | Em desenvolvimento |
| 9 | Vídeo de apresentação | Pendente |

## Funcionalidades testadas

- [x] Controle manual da iluminação pelo botão.
- [x] Detecção de presença com sensor PIR.
- [x] Identificação de luminosidade com LDR.
- [x] Acionamento automático da iluminação.
- [x] Temporizador de 10 segundos.
- [x] Leitura de temperatura com DHT22.
- [x] Leitura de umidade com DHT22.
- [x] Comunicação MQTT entre ESP32 e Node-RED.
- [x] Monitoramento pelo Dashboard.
- [x] Controle da iluminação pelo computador.
- [x] Registro dos dados no SQLite.

## Próximas etapas

- [ ] Montar o protótipo físico.
- [ ] Integrar a lâmpada de 12 V com o relé.
- [ ] Realizar testes em bancada.
- [ ] Registrar fotos e vídeos da montagem.
- [ ] Finalizar a documentação.
- [ ] Gravar o vídeo de apresentação.

## Observação

A simulação e a integração com Node-RED foram testadas. A montagem física e seus testes ainda estão pendentes.
