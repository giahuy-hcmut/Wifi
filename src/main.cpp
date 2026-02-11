#include <Arduino.h>
#include <WiFi.h>

const char* ssid     = "TanHuy_EXT";
const char* password = "09132326";

void initWiFi() {
  WiFi.mode(WIFI_STA);
  WiFi.begin(ssid,password );
  Serial.print("Connecting to WiFi ..");
  while (WiFi.status() != WL_CONNECTED)
  {
    Serial.print('.');
    delay(1000);
  }
  Serial.print(WiFi.localIP());
}

void setup(){
  Serial.begin(9600);
  initWiFi();
  Serial.print("RRSI: ");
  Serial.println(WiFi.RSSI());
}

void loop() {

}
