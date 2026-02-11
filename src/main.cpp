#include <Arduino.h>
#include <WiFi.h>

void setup() {
  Serial.begin(9600);
  WiFi.mode(WIFI_STA);
  WiFi.disconnect();

  Serial.println("Set up done");
  delay(2000);
}

void loop() {
  // put yourmain code here, to run repeatedly:
  Serial.println("Scan start");
  int n = WiFi.scanNetworks();
  if (n==0){
    Serial.println("no networks found");
  } else {
    Serial.println("found :" + String(n) + "WiFi");
    for (int i = 0; i < n; i++)
    {
      Serial.println(String(i + 1) + ": " + WiFi.SSID(i) + " (" + WiFi.RSSI(i) +")");
    }
    
  }  
  delay(5000);
}
