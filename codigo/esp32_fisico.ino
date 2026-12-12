#include <WiFi.h>
#include <PubSubClient.h>
#include <DHT.h>

// WIFI DO IPHONE
const char* ssid = "MatheusIP";
const char* password = "12345678";

// MQTT
const char* mqtt_server = "broker.emqx.io";
const int mqtt_port = 1883;

const char* base = "automacao_esp32_84a2";

// SENSORES E PINOS
#define DHTPIN 15
#define DHTTYPE DHT22
#define PIR_PIN 27
#define LDR_PIN 34
#define LED_PIN 23
#define BUTTON_PIN 18

DHT dht(DHTPIN, DHTTYPE);
WiFiClient espClient;
PubSubClient client(espClient);

bool modoAutomatico = true;
bool estadoLuz = false;
bool ultimaLeituraBotao = HIGH;

unsigned long ultimoEnvio = 0;
unsigned long ultimaLeitura = 0;

void publicarEstado() {
  client.publish("automacao_esp32_84a2/iluminacao/estado",
                 estadoLuz ? "ON" : "OFF", true);
}

void controlarLuz(bool ligar) {
  estadoLuz = ligar;
  digitalWrite(LED_PIN, estadoLuz ? HIGH : LOW);

  if (client.connected()) {
    publicarEstado();
  }
}

void callback(char* topic, byte* payload, unsigned int length) {
  String comando = "";

  for (unsigned int i = 0; i < length; i++) {
    comando += (char)payload[i];
  }

  comando.trim();
  comando.toUpperCase();

  if (comando == "ON") {
    modoAutomatico = false;
    controlarLuz(true);
  }
  else if (comando == "OFF") {
    modoAutomatico = false;
    controlarLuz(false);
  }
  else if (comando == "AUTO") {
    modoAutomatico = true;
  }
}

void conectarWiFi() {
  WiFi.mode(WIFI_STA);
  WiFi.begin(ssid, password);

  Serial.print("Conectando ao Wi-Fi");

  while (WiFi.status() != WL_CONNECTED) {
    delay(500);
    Serial.print(".");
  }

  Serial.println("\nWi-Fi conectado!");
  Serial.println(WiFi.localIP());
}

void reconectarMQTT() {
  while (!client.connected()) {
    Serial.print("Conectando ao MQTT...");

    String id = "ESP32_Automacao_84a2";

    if (client.connect(id.c_str())) {
      Serial.println(" conectado!");

      client.subscribe(
        "automacao_esp32_84a2/iluminacao/comando"
      );

      publicarEstado();
    } else {
      Serial.print(" falhou: ");
      Serial.println(client.state());
      delay(3000);
    }
  }
}

void setup() {
  Serial.begin(115200);

  pinMode(PIR_PIN, INPUT);
  pinMode(LDR_PIN, INPUT);
  pinMode(LED_PIN, OUTPUT);
  pinMode(BUTTON_PIN, INPUT_PULLUP);

  digitalWrite(LED_PIN, LOW);

  dht.begin();

  conectarWiFi();

  client.setServer(mqtt_server, mqtt_port);
  client.setCallback(callback);
}

void loop() {
  if (WiFi.status() != WL_CONNECTED) {
    conectarWiFi();
  }

  if (!client.connected()) {
    reconectarMQTT();
  }

  client.loop();

  // BOTAO
  bool leituraBotao = digitalRead(BUTTON_PIN);

  if (ultimaLeituraBotao == HIGH && leituraBotao == LOW) {
    modoAutomatico = false;
    controlarLuz(!estadoLuz);
  }

  ultimaLeituraBotao = leituraBotao;

  // LEITURA DOS SENSORES
  if (millis() - ultimoEnvio >= 2000) {
    ultimoEnvio = millis();

    float temperatura = dht.readTemperature();
    float umidade = dht.readHumidity();

    int luminosidade = digitalRead(LDR_PIN);
    int presenca = digitalRead(PIR_PIN);

    if (!isnan(temperatura)) {
      String valor = String(temperatura, 1);
      client.publish(
        "automacao_esp32_84a2/temperatura",
        valor.c_str()
      );
    }

    if (!isnan(umidade)) {
      String valor = String(umidade, 1);
      client.publish(
        "automacao_esp32_84a2/umidade",
        valor.c_str()
      );
    }

    String luz = String(luminosidade);
    client.publish(
      "automacao_esp32_84a2/luminosidade",
      luz.c_str()
    );

    String movimento = String(presenca);
    client.publish(
      "automacao_esp32_84a2/presenca",
      movimento.c_str()
    );

    if (modoAutomatico) {
      controlarLuz(presenca == HIGH && luminosidade == HIGH);
    }

    Serial.println("Leituras enviadas!");
  }
}
